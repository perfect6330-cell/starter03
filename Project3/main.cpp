//main.cpp

#include <iostream>

using namespace std;

class Item
{
private:
	string name;
	int price;

public:
	Item() : name(""), price(0) {}

	Item(string name, int price) : name(name), price(price) {}

	void printInfo() const
	{
		cout << name << " [" << price << " Gold]" << "을(를) 획득하였습니다." << endl;
	}
};

template <typename T>
class Inventory
{
private:
	T* pItems_;
	int capacity_;
	int size_;

public:
	Inventory(int capacity = 10)
	{
		if (capacity <= 0)
		{
			capacity_ = 1;
		}
		else
		{
			capacity_ = capacity;
		}

		size_ = 0;

		pItems_ = new T[capacity_];
	}

	~Inventory()
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}

	void addItem(const T& item)
	{
		if (size_ < capacity_)
		{
			pItems_[size_] = item;
			size_++;
		}
		else
		{
			cout << "인벤토리가 꽉 찼습니다!" << endl;
		}
	}

	void removeLastItem()
	{
		if (size_ > 0)
		{
			size_--;
		}
		else
		{
			cout << "인벤토리가 비어있습니다!" << endl;
		}
	}

	int getSize() const
	{
		return size_;
	}
	
	int getCapacity() const
	{
		return capacity_;
	}

	void printAllItems() const
	{
		if (size_ == 0)
		{
			cout << "비어있음" << endl;
		}
		else
		{
			for (int i = 0; i < size_; i++)
			{
				pItems_[i].printInfo();
			}
		}
	}
};

int main()
{
	Inventory<Item> inventory(5);

	Item Sword("검", 100);
	Item Potion("포션", 20);
	Item Pistol("피스톨", 120);
	Item Bow("활", 110);

	inventory.addItem(Sword);
	inventory.addItem(Potion);
	inventory.addItem(Pistol);
	inventory.addItem(Bow);

	cout << "=== 현재 전체 아이템 === " << endl;
	inventory.printAllItems();

	inventory.removeLastItem();
	cout << "=== 아이템 하나 제거 후 결과 ===" << endl;
	inventory.printAllItems();

	return 0;
}