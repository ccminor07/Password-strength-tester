#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <string>
#include "/Users/canyonminor/password-strength-tester/password-checker/doctest.h"
#include "../src/password.hpp"
#include "../src/password.cpp"

TEST_CASE("Testing check_common()")
{
    SUBCASE("Testing if your password is common")
    {
        std::string common = "password";
        std::string uncommon = "gasFish";

        CHECK(check_common(&common) == false);
        CHECK(check_common(&uncommon) == true);
    }
}
TEST_CASE("Testing check_len()")
{
    SUBCASE("Testing length of passwords")
    {
        std::string too_short = "short";
        std::string right_length = "over_8__";

        CHECK(check_len(&too_short) == false);
        CHECK(check_len(&right_length) == true);
    }
}

TEST_CASE("Testing password strength")
{
    SUBCASE("Testing strength of password")
    {
        //5 different passwords 
        std::string pass1 = "abcdefgh!";
        std::string pass2 = "abcdefgh!1";
        std::string pass3 = "defgh!1A";
        std::string pass4 = "abcdefgh";
        std::string pass5 = "abcdefghover10!1A";

        CHECK(password_strength(&pass1) == "Password Strength: Weak");
        CHECK(password_strength(&pass2) == "Password Strength: Ok");
        CHECK(password_strength(&pass3) == "Password Strength: Strong");
        CHECK(password_strength(&pass4) == "Password Strength: Weak");
        CHECK(password_strength(&pass5) == "Password Strength: Excellent");

    }
}

TEST_CASE("Testing calc strength function")
{
    SUBCASE("Testing strength calculation")
    {
        CHECK(calc_strength(1) == "Password Strength: Weak");
        CHECK(calc_strength(2) == "Password Strength: Weak");
        CHECK(calc_strength(3) == "Password Strength: Ok");
        CHECK(calc_strength(4) == "Password Strength: Strong");
        CHECK(calc_strength(5) == "Password Strength: Excellent");
        CHECK(calc_strength(0) == "Password Strength: Error");
    }
}