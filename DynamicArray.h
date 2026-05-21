#pragma once
#include <iostream>
#include <stdexcept>

template <class T>
class DynamicArray;

template <class T>
std::ostream& operator<<(std::ostream& os, const DynamicArray<T>& arr);

template <class T>
class DynamicArray {
private:
    T* data;
    size_t sz;
    size_t capacity;
    size_t iter_pos;

    void resize(size_t new_cap) {
        T* new_data = new T[new_cap];
        for (size_t i = 0; i < sz; ++i) {
            new_data[i] = data[i];
        }
        delete[] data;
        data = new_data;
        capacity = new_cap;
    }

public:
    DynamicArray() : data(nullptr), sz(0), capacity(0), iter_pos(0) {}

    ~DynamicArray() {
        delete[] data;
    }

    DynamicArray(const DynamicArray& other) : sz(other.sz), capacity(other.capacity), iter_pos(0) {
        data = new T[capacity];
        for (size_t i = 0; i < sz; ++i) {
            data[i] = other.data[i];
        }
    }

    DynamicArray& operator=(const DynamicArray& other) {
        if (this != &other) {
            delete[] data;
            sz = other.sz;
            capacity = other.capacity;
            iter_pos = 0;
            data = new T[capacity];
            for (size_t i = 0; i < sz; ++i) {
                data[i] = other.data[i];
            }
        }
        return *this;
    }

    void push_back(const T& val) {
        if (sz == capacity) {
            resize(capacity == 0 ? 1 : capacity * 2);
        }
        data[sz++] = val;
    }

    size_t size() const { return sz; }

    T& operator[](size_t index) {
        if (index >= sz) throw std::out_of_range("Індекс поза межами масиву");
        return data[index];
    }

    const T& operator[](size_t index) const {
        if (index >= sz) throw std::out_of_range("Індекс поза межами масиву");
        return data[index];
    }

    // --- АРИФМЕТИЧНІ ОПЕРАЦІЇ ---
    DynamicArray operator+(const DynamicArray& other) const {
        if (sz != other.sz) throw std::invalid_argument("Розміри масивів не співпадають");
        DynamicArray result;
        for (size_t i = 0; i < sz; ++i) result.push_back(data[i] + other.data[i]);
        return result;
    }

    DynamicArray operator-(const DynamicArray& other) const {
        if (sz != other.sz) throw std::invalid_argument("Розміри масивів не співпадають");
        DynamicArray result;
        for (size_t i = 0; i < sz; ++i) result.push_back(data[i] - other.data[i]);
        return result;
    }

    DynamicArray operator*(const DynamicArray& other) const {
        if (sz != other.sz) throw std::invalid_argument("Розміри масивів не співпадають");
        DynamicArray result;
        for (size_t i = 0; i < sz; ++i) result.push_back(data[i] * other.data[i]);
        return result;
    }

    DynamicArray operator/(const DynamicArray& other) const {
        if (sz != other.sz) throw std::invalid_argument("Розміри масивів не співпадають");
        DynamicArray result;
        for (size_t i = 0; i < sz; ++i) {
            if (other.data[i] == 0) throw std::runtime_error("Ділення на нуль!");
            result.push_back(data[i] / other.data[i]);
        }
        return result;
    }

    // --- ОПЕРАЦІЇ ПОРІВНЯННЯ ---
    bool operator==(const DynamicArray& other) const {
        if (sz != other.sz) return false;
        for (size_t i = 0; i < sz; ++i) {
            if (data[i] != other.data[i]) return false;
        }
        return true;
    }

    bool operator!=(const DynamicArray& other) const {
        return !(*this == other);
    }

    // --- ІТЕРАТОР ЯК НАБІР МЕТОДІВ КЛАСУ ---
    void first() { iter_pos = 0; }
    void next() { if (iter_pos < sz) iter_pos++; }
    bool is_done() const { return iter_pos >= sz; }
    T& current() {
        if (is_done()) throw std::out_of_range("Ітератор поза межами");
        return data[iter_pos];
    }

    // --- ДРУЖНІ ОПЕРАЦІЇ ВВОДУ/ВИВОДУ ---

    friend std::ostream& operator<< <T>(std::ostream& os, const DynamicArray<T>& arr);

    friend std::istream& operator>>(std::istream& is, DynamicArray& arr) {
        T temp;
        if (is >> temp) {
            arr.push_back(temp);
        }
        return is;
    }
};

template <class T>
std::ostream& operator<<(std::ostream& os, const DynamicArray<T>& arr) {
    os << "[ ";
    for (size_t i = 0; i < arr.size(); ++i) {
        os << arr[i] << " ";
    }
    os << "]";
    return os;
}

