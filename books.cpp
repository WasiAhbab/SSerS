#include <iostream>
#include <string>

struct Book {
    std::string title;
    std::string author;
    int year;
};

int main() {
    const Book books[] = {
        {"The Alchemist", "Paulo Coelho", 1988},
        {"Pride and Prejudice", "Jane Austen", 1813},
        {"The Hobbit", "J.R.R. Tolkien", 1937},
        {"1984", "George Orwell", 1949}
    };

    for (const Book& book : books) {
        std::cout << "Title: " << book.title
                  << " | Author: " << book.author
                  << " | Year: " << book.year << std::endl;
    }
    return 0;
}
