/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Correct guess
TEST(WerdTest, correct_guess) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

// Wrong guess
TEST(WerdTest, wrong_guess) {
  Werd game("Secret");
  ASSERT_EQ(false, game.guess("Wrong"));
}

// Initial guess count
TEST(WerdTest, initial_guesses) {
  Werd game("Secret");
  ASSERT_EQ(0, game.guesses());
}

// Guess count
TEST(WerdTest, count_guesses) {
  Werd game("Secret");
  game.guess("Wrong!");
  ASSERT_EQ(1, game.guesses());
}

// Different length
TEST(WerdTest, different_length) {
  Werd game("Secret");
  game.guess("Hi");
  ASSERT_EQ(0, game.guesses());
}

// Guess limit
TEST(WerdTest, guess_limit) {
  Werd game("Cat");
  game.guess("Dog");
  game.guess("Bat");
  game.guess("Rat");
  game.guess("Hat");
  ASSERT_EQ(3, game.guesses());
}

// Exact distance
TEST(WerdTest, exact_distance) {
  Werd game("Hello");
  ASSERT_EQ(0, game.distance("Hello"));
}

// Different characters
TEST(WerdTest, different_distance) {
  Werd game("Hello");
  ASSERT_EQ(4, game.distance("World"));
}

// Different word length
TEST(WerdTest, length_distance) {
  Werd game("Hello");
  ASSERT_EQ(5, game.distance("Hi"));
}

// Case sensitivity
TEST(WerdTest, case_sensitive) {
  Werd game("Hello");
  ASSERT_EQ(1, game.distance("hello"));
}

