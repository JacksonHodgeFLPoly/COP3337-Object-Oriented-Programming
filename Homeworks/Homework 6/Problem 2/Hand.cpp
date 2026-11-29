#include "Hand.hpp"
#include "Deck.hpp"

// Initialize static variable
int Hand::hands_dealt = 0;

Hand::Hand(Deck& deck) {
    for (int i = 0; deck.moreCards() && i < 5; i++) {
        hand.push_back(deck.dealCard());
    }
    hands_dealt++;
}

void Hand::getNewHand(Deck &deck) {
    hand.clear();
    for (int i = 0; deck.moreCards() && i < 5; i++) {
        hand.push_back(deck.dealCard());
    }
    hands_dealt++;
}

int Hand::getHandsDealt() {
    return hands_dealt;
}

bool Hand::fullHand() const {
    return hand.size() == 5;
}

void Hand::printHand() const {
    for (size_t i = 0; i < hand.size(); i++) {
        std::cout << hand[i].toString() << " ";
    }
    std::cout << "\n";
}

bool Hand::pair() const {
    int faceCounts[13] = {0};
    for (const auto& card : hand) {
        faceCounts[card.getFace()]++;
    }
    for (int i = 0; i < 13; i++) {
        if (faceCounts[i] == 2) return true;
    }
    return false;
}

bool Hand::twoPair() const {
    int faceCounts[13] = {0};
    for (const auto& card : hand) {
        faceCounts[card.getFace()]++;
    }
    int pairCount = 0;
    for (int i = 0; i < 13; i++) {
        if (faceCounts[i] == 2) {
            pairCount++;
        }
    }
    return pairCount >= 2;
}

bool Hand::threeOfAKind() const {
    int faceCounts[13] = {0};
    for (const auto& card : hand) {
        faceCounts[card.getFace()]++;
    }
    for (int i = 0; i < 13; i++) {
        if (faceCounts[i] == 3) return true;
    }
    return false;
}

bool Hand::straightFlush() const {
    return straight() && flush();
}

bool Hand::fourOfAKind() const {
    int faceCounts[13] = {0};
    for (const auto& card : hand) {
        faceCounts[card.getFace()]++;
    }
    for (int i = 0; i < 13; i++) {
        if (faceCounts[i] == 4) return true;
    }
    return false;
}

bool Hand::flush() const {
    if (hand.empty()) return false;
    int firstSuit = hand[0].getSuit();
    for (const auto& card : hand) {
        if (card.getSuit() != firstSuit) return false;
    }
    return true;
}

bool Hand::straight() const {
    if (hand.size() != 5) return false;
    
    int faces[5];
    for (size_t i = 0; i < hand.size(); i++) {
        faces[i] = hand[i].getFace();
    }
    
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (faces[i] > faces[j]) {
                int temp = faces[i];
                faces[i] = faces[j];
                faces[j] = temp;
            }
        }
    }
    
    bool isConsecutive = true;
    for (int i = 0; i < 4; i++) {
        if (faces[i+1] != faces[i] + 1) {
            isConsecutive = false;
            break;
        }
    }
    if (isConsecutive) return true;
    
    if (faces[0] == 0 && faces[1] == 1 && faces[2] == 2 && faces[3] == 3 && faces[4] == 12) {
        return true;
    }
    
    return false;
}

bool Hand::fullHouse() const {
    int faceCounts[13] = {0};
    for (const auto& card : hand) {
        faceCounts[card.getFace()]++;
    }
    
    bool hasThree = false;
    bool hasPair = false;
    
    for (int i = 0; i < 13; i++) {
        if (faceCounts[i] == 3) hasThree = true;
        if (faceCounts[i] == 2) hasPair = true;
    }
    
    return hasThree && hasPair;
}