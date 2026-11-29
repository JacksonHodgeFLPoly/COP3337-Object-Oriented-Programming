#include "MyVector.hpp"

template <typename T>
MyVector<T>::MyVector(int capacity) {
    this->capacity = capacity;
    this->size = 0;
    this->elements = new T[capacity];
}

template <typename T>
MyVector<T>::MyVector(const MyVector<T>& other) {
    capacity = other.capacity;
    size = other.size;
    elements = new T[capacity];
    for (int i = 0; i < size; i++) {
        elements[i] = other.elements[i];
    }
}

template <typename T>
MyVector<T>::~MyVector() {
    delete[] elements;
}

template <typename T>
void MyVector<T>::allocateMemory(int new_capacity) {
    T* new_elements = new T[new_capacity];
    for (int i = 0; i < size; i++) {
        new_elements[i] = elements[i];
    }
    delete[] elements;
    elements = new_elements;
    capacity = new_capacity;
}

template <typename T>
bool MyVector<T>::full() const {
    return size >= capacity;
}

template <typename T>
bool MyVector<T>::empty() const {
    return size == 0;
}

template <typename T>
int MyVector<T>::getSize() const {
    return size;
}

template <typename T>
int MyVector<T>::getCapacity() const {
    return capacity;
}

template <typename T>
T& MyVector<T>::at(int index) const {
    return elements[index];
}

template <typename T>
void MyVector<T>::push_back(const T& val) {
    if (full()) {
        allocateMemory(capacity * 2);
    }
    elements[size++] = val;
}

template <typename T>
T MyVector<T>::pop_back() {
    if (empty()) {
        throw std::out_of_range("Vector is empty");
    }
    return elements[--size];
}

template <typename T>
void MyVector<T>::push_front(const T& value) {
    insert(0, value);
}

template <typename T>
void MyVector<T>::insert(int pos, const T& value) {
    if (pos < 0 || pos > size) return;
    if (full()) {
        allocateMemory(capacity * 2);
    }
    for (int i = size; i > pos; --i) {
        elements[i] = elements[i - 1];
    }
    elements[pos] = value;
    size++;
}

template <typename T>
void MyVector<T>::erase(int index) {
    if (index < 0 || index >= size) return;
    for (int i = index; i < size - 1; ++i) {
        elements[i] = elements[i + 1];
    }
    size--;
}

template <typename T>
void MyVector<T>::clear() {
    size = 0;
}

template <typename T>
bool MyVector<T>::operator==(const MyVector& other) const {
    if (size != other.size) return false;
    for (int i = 0; i < size; ++i) {
        if (elements[i] != other.elements[i]) return false;
    }
    return true;
}

template <typename T>
bool MyVector<T>::operator!=(const MyVector& other) const {
    return !(*this == other);
}

template <typename T>
bool MyVector<T>::operator>(const MyVector& other) const {
    if (size > other.size) return true;
    if (size < other.size) return false;
    
    for (int i = 0; i < size; ++i) {
        if (elements[i] > other.elements[i]) return true;
        if (elements[i] < other.elements[i]) return false;
    }
    return false; 
}

template <typename T>
bool MyVector<T>::operator<(const MyVector& other) const {
    if (size < other.size) return true;
    if (size > other.size) return false;
    
    for (int i = 0; i < size; ++i) {
        if (elements[i] < other.elements[i]) return true;
        if (elements[i] > other.elements[i]) return false;
    }
    return false; 
}

template <typename T>
bool MyVector<T>::operator<=(const MyVector& other) const {
    return (*this < other) || (*this == other);
}

template <typename T>
bool MyVector<T>::operator>=(const MyVector& other) const {
    return (*this > other) || (*this == other);
}

template <typename T>
MyVector<T> MyVector<T>::operator+(const MyVector& other) const {
    MyVector<T> result(size + other.size);
    for (int i = 0; i < size; ++i) {
        result.push_back(elements[i]);
    }
    for (int i = 0; i < other.size; ++i) {
        result.push_back(other.elements[i]);
    }
    return result;
}

template <typename T>
MyVector<T>& MyVector<T>::operator=(const MyVector& other) {
    if (this != &other) {
        delete[] elements;
        capacity = other.capacity;
        size = other.size;
        elements = new T[capacity];
        for (int i = 0; i < size; ++i) {
            elements[i] = other.elements[i];
        }
    }
    return *this;
}

template <typename U>
std::ostream& operator<<(std::ostream& out, const MyVector<U>& v) {
    out << "[ ";
    for (int i = 0; i < v.size; ++i) {
        out << v.elements[i];
        if (i < v.size - 1) {
            out << " ";
        }
    }
    out << " ]\n";
    return out;
}