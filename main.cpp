#include <iostream>
#include <vector>
#include "Movie.h"
#include "User.h"
#include "Rating.h"

int main() {
    std::vector<Movie> movies;
    std::vector<User> users;           //사용자 저장
    std::vector<Rating> ratings;       //평점 저장
    movies.push_back(Movie(1, "Inception", "Sci-Fi", 2010));
    movies.push_back(Movie(2, "Parasite", "Thriller", 2019));
    movies.push_back(Movie(3, "Interstellar", "Sci-Fi", 2014));

    users.push_back(User(1, "Cho", "leonor10141014@gmail.com"));
    users.push_back(User(2, "Kim", "Kim@example.com"));
    users.push_back(User(3, "Lee", "Lee@example.com"));

    ratings.push_back(Rating(1, 1, 4.8));      //Rating 클래스에서 정의 
    ratings.push_back(Rating(2, 1, 4.5));
    ratings.push_back(Rating(3, 2, 5.0));
    ratings.push_back(Rating(1, 3, 4.7));

    movies[0].addRating(ratings[0].getScore());   //Movie 클래스에서 정의
    movies[0].addRating(ratings[1].getScore());
    movies[1].addRating(ratings[2].getScore());
    movies[2].addRating(ratings[3].getScore());

    std::cout << "영화 목록" << std::endl;    //이해 ㄴㄴ 질문
    for (const Movie& m : movies) {
        m.display();
    }
    std::cout << std::endl;
    std::cout << "사용자 목록" << std::endl;
    for (const User& u : users) {
        u.display();
    }
    std::cout << std::endl;
    std::cout << "평점 목록" << std::endl;
    for (const Rating& r : ratings) {
        r.display();
    }
    std::cout << std::endl;
    std::cout << "총 영화 수: " << movies.size() << "편" << std::endl;
    std::cout << "총 사용자 수: " << users.size() << "명" << std::endl;
    std::cout << "총 평점 수: " << ratings.size() << "개" << std::endl;
    return 0;
}