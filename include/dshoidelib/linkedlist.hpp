#pragma once

#include <iostream>
#include <memory>

namespace dsh
{
	template<typename T>
	class LinkedList
	{
	private:
		struct Node
		{
			std::shared_ptr<T> data;
			std::shared_ptr<Node> nextNode;

			Node(std::shared_ptr<T> data_, std::shared_ptr<Node> nextNode_) :
				data(data_), nextNode(nextNode_) {}
		};
		std::shared_ptr<Node> firstNode;
		std::shared_ptr<Node> workingNode;

		size_t size;

	public:
		LinkedList() : size(0) {}

		explicit LinkedList(std::shared_ptr<T> firstData) : size(1)
		{
			firstNode = std::make_shared<Node>(firstData, nullptr);
			workingNode = firstNode;
		}

		//LinkedList(const LinkedList<T>& other) {}

		//LinkedList(LinkedList<T>&& other) {}

		virtual ~LinkedList() = default;

		//LinkedList<T>& operator=(const LinkedList<T>& other) {}

		//LinkedList<T>& operator=(LinkedList<T>&& other) {}

		std::shared_ptr<T> operator[](unsigned int index)
		{
			return std::const_pointer_cast<T>(static_cast<const LinkedList&>(*this)[index]);
		}

		std::shared_ptr<const T> operator[](unsigned int index) const {
#ifdef DEBUG
			if (size == 0 || index >= size)
			{
				throw std::out_of_range("Index is out of range");
			}
#endif

			std::shared_ptr<Node> node(firstNode);
			for (int i = 1; i < index; i++)
			{
				node = node->nextNode;
			}
			return std::const_pointer_cast<T>(node->data);
		}

		void Add(std::shared_ptr<T> newData) {}

		void Remove(std::shared_ptr<T> existingData) {}

		size_t Size() 
		{ 
			return size; 
		}
	};
}
