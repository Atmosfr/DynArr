#pragma once

struct DynArr
{
	int* data = nullptr;
	int len = 0;
};

void print(const DynArr& arr);
void add(DynArr& arr, const int value);
void remove(DynArr& arr, const int value);
void clear(DynArr& arr);
void push_back(DynArr& arr, const int value);
void pop_back(DynArr& arr);
void insert(DynArr& arr, const int index, const int value);
void pop_front(DynArr& arr);
void push_front(DynArr& arr, const int value);