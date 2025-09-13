#include <iostream>
#include <string>

class HomePet {
protected:
	std::string name_;
	std::string breed_;
	int age_;
public:
	HomePet(std::string n, std::string b, int a) : name_(n), breed_(b), age_(a) {}
	virtual void Sound() {
		std::cout << "Some generic sound" << std::endl;
	}

	virtual void Show() {
		std::cout << "Name: " << name_ << std::endl;
	}

	virtual void Type() {
		std::cout << "Type: HomePet" << std::endl;
	}
};

class Dog : public HomePet {
private:
	std::string size_;
public:
	Dog(std::string n, std::string b, int a, std::string c) : HomePet(n, b, a), size_(c) {}

	void Sound() override {
		std::cout << "Woof Woof" << std::endl;
	}
	void Show() override {
		std::cout << "Name: " << name_ << std::endl;
	}
	void Type() override {
		std::cout << "Type: Dog " << "Breed: " << breed_  
			<<  ", Size: " << size_  << std::endl;
	}
};

class Cat : public HomePet {
private:
	std::string color_;
public:
	Cat(std::string n, std::string b, int a, std::string c) : HomePet(n, b, a), color_(c) {}

	void Sound() override {
		std::cout << "Meow Meow" << std::endl;
	}

	void Show() override {
		std::cout << "Name: " << name_ << std::endl;
	}

	void Type() override {
		std::cout << "Type: Cat " << "Breed: " << breed_  
			<< ", Color: " << color_  << std::endl;
	}
};

class Parrot : public HomePet {
private:
	bool canTalk_;
public:
	Parrot(std::string n, std::string b, int a, bool c) : HomePet(n, b, a), canTalk_(c) {}
	void Sound() override {
		std::cout << "Chirp Chirp" << std::endl;
		if (canTalk_) {
			std::cout << "I can talk!" << std::endl;
		}
	}
	void Show() override {
		std::cout << "Name: " << name_ << std::endl;
	}
	void Type() override {
		std::cout << "Type: Parrot " << "Breed: " << breed_  
			<< ", Can Talk: " << (canTalk_ ? "Yes" : "No") << std::endl;
	}
};

class Hamster : public HomePet {
private:
	std::string furType_;
public:
	Hamster(std::string n, std::string b, int a, std::string c) : HomePet(n, b, a), furType_(c) {}
	void Sound() override {
		std::cout << "Squeak Squeak" << std::endl;
	}
	void Show() override {
		std::cout << "Name: " << name_ << std::endl;
	}
	void Type() override {
		std::cout << "Type: Hamster " << "Breed: " << breed_  
			<< ", Fur Type: " << furType_  << std::endl;
	}
};


int main()
{
	Dog dog("Buddy", "Golden Retriever", 3, "Large");
	Cat cat("Whiskers", "Siamese", 2, "Cream");
	Parrot parrot("Polly", "African Grey", 4, true);
	Hamster hamster("Nibbles", "Syrian", 1, "Long-haired");

	HomePet* pet = &dog;

	pet->Sound();
	pet->Show();
	pet->Type();
	
	std::cout << "-------------------" << std::endl;

	pet = &cat;
	pet->Sound();
	pet->Show();
	pet->Type();

	std::cout << "-------------------" << std::endl;

	pet = &parrot;
	pet->Sound();
	pet->Show();
	pet->Type();

	std::cout << "-------------------" << std::endl;

	pet = &hamster;
	pet->Sound();
	pet->Show();
	pet->Type();

}
