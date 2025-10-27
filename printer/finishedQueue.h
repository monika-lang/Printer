#pragma once
#include<iostream>
using namespace std;


template<typename T>
class Queue
{
private:
	int size;
	T* arr;
	int current_size;
public:
	Queue(int size);
	Queue(const Queue& other);
	Queue& operator=(const Queue& other);
	~Queue();

	void Print();
	void Clear();
	T Dequeue();
	void Enqueue(T value);
	bool IsEmpty();
	int getSize();
	T& operator[](int index);

};

template<typename T>
inline Queue<T>::Queue(int size)
{
	this->size = size;
	arr = new T[size];
	current_size = 0;
}

template<typename T>
inline Queue<T>::Queue(const Queue& other)
{
	this->size = other.size;
	arr = new T[other.size];
	for (int i = 0; i < other.current_size; i++) {
		arr[i] = other.arr[i];
	}
}

template<typename T>
inline Queue<T>& Queue<T>::operator=(const Queue& other)
{
	if (this == &other) return *this;
	if (arr != nullptr) delete[] arr;
	this->size = other.size;
	arr = new T[other.size];
	for (int i = 0; i < other.current_size; i++) {
		arr[i] = other.arr[i];
	}
	return *this;
}

template<typename T>
inline Queue<T>::~Queue()
{
	delete[] arr;
}
template<typename T>
inline void Queue<T>::Print()
{
	cout << "Current size: " << current_size << endl;
	for (int i = 0; i < current_size; i++)
		cout << arr[i] << " ";
	cout << endl;
}
template<typename T>
inline void Queue<T>::Clear()
{
	current_size = 0;
}
template<typename T>
inline T Queue<T>::Dequeue()
{
	if (IsEmpty()) return 0;
	T result = arr[0];
	for (int i = 0; i < current_size - 1; i++) {
		arr[i] = arr[i + 1];
	}
	current_size--;
	return result;
}
template<typename T>
inline void Queue<T>::Enqueue(T value)
{
	if (current_size == size) {
		size *= 2;
		T* copy = new T[size];
		for (int i = 0; i < current_size; i++) {
			copy[i] = arr[i];
		}
		delete[] arr;

		arr = copy;
	}
	arr[current_size++] = value;
}
template<typename T>
bool Queue<T>::IsEmpty()
{
	return current_size == 0;
}
template<typename T>
int Queue<T>::getSize()
{
	return current_size;
}

template<typename T>
inline T& Queue<T>::operator[](int index)
{
	if (index == currentSize) {
		return arr[0];
	}
	return arr[index];
}