#include "Movie.h"
#include <iostream>

Movie::Movie()
    : id(0), title(""), genre(""), releaseYear(0), totalRating(0.0), ratingCount(0) {}   //Movie() 생성자 정의
Movie::Movie(int id, const std::string& title, const std::string& genre, int releaseYear)
    : id(id), title(title), genre(genre), releaseYear(releaseYear),
      totalRating(0.0), ratingCount(0) {}

double Movie::getAverageRating() const {
    if (ratingCount==0) return 0.0;
    return totalRating/ratingCount;
}
void Movie::addRating(double r) {
    if (r<0.0 || r>5.0) return;
    totalRating+=r;
    ratingCount++;
}
void Movie::display() const {
    std::cout << id << ". " << title                //GPT 도움
              << " (" << genre << ", " << releaseYear << ") "
              << "평점: " << getAverageRating()
              << " (" << ratingCount << "건)"
              << std::endl;
}