#ifndef MOVIE_H
#define MOVIE_H
#include <string>

class Movie {
private:
    int id;
    std::string title;
    std::string genre;
    int releaseYear;
    double totalRating;
    int ratingCount;
public:
    Movie();
    Movie(int id, const std::string& title, const std::string& genre, int releaseYear);
    double getAverageRating() const;
    void addRating(double r);  //평점 누적
    void display() const;    //영화 정보 출력
};
#endif