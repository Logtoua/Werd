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

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

// empty string
TEST(WerdTest, empty_string) {
	Werd game("Secret");
	EXPECT_EQ(game.guess(""), false);
}

// A letter difference
TEST(WerdTest, single_letter_difference) {
	Werd game("Secret");
	EXPECT_EQ(game.distance("Secrat"), 1);
}

// Random upper case letter
TEST(WerdTest, random_uppercase_letter) {
	Werd game("Secret");
	EXPECT_EQ(game.distance("secRet"), 2);
}

// word mismatch
TEST(WerdTest, word_mismatch) {
	Werd game("Secret");
	EXPECT_EQ(game.guess("Sky"), false);
}

// Multiple letter difference
TEST(WerdTest, multiple_letter_difference) {
	Werd game("Secret");
	// EXPECT_EQ(game.distance("Secript"), 3); // random test
	EXPECT_EQ(game.distance("Secript"), 6); // return the true lenth of secret
}

// MUltiple guess
TEST(WerdTest, multiple_guess) {
	Werd game("mat");
	EXPECT_FALSE(game.guess("met"));
	EXPECT_FALSE(game.guess("rat"));
	EXPECT_TRUE(game.guess("mat"));
}

TEST(WerdTest, guesses) {
	Werd game("cat");
	EXPECT_FALSE(game.guess("hat"));
	EXPECT_FALSE(game.guess("rat"));
	EXPECT_FALSE(game.guess("bat"));
}