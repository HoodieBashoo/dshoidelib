#pragma once

#include <iostream>

namespace dsh
{
	template<typename T>
	class LinkedList
	{
	private:
		struct Node
		{
			std::shared_ptr<T> data;
			std::unique_ptr<Node> nextNode;
		};
		std::unique_ptr<Node> firstNode;
		std::unique_ptr<Node> workingNode;

		size_t size;
	
	public:
		LinkedList() : size(0) {}
		explicit LinkedList(std::shared_ptr<T> firstData) : size(1) {}
		LinkedList(const LinkedList<T>& other) {}
		LinkedList(LinkedList<T>&& other) {}
		virtual ~LinkedList() {}

		LinkedList<T>& operator=(const LinkedList<T>& other) {}
		LinkedList<T>& operator=(LinkedList<T>&& other) {}
		std::shared_ptr<T> operator[](int index) {}
		const std::shared_ptr<T> operator[](int index) const {}

		void Add(std::shared_ptr<T> newData) {}
		void Remove(std::shared_ptr<T> existingData) {}

		size_t Size() {}
	};
}
