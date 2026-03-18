#include <gtest/gtest.h>
#include "../kalkulator.h"

TEST(DodawanieTest, LiczbyDodatnie) {
    EXPECT_DOUBLE_EQ(dodaj(2, 3), 5);
}

TEST(DodawanieTest, LiczbyUjemne) {
    EXPECT_DOUBLE_EQ(dodaj(-2, -3), -5);
}

TEST(DodawanieTest, Zero) {
    EXPECT_DOUBLE_EQ(dodaj(0, 5), 5);
}

TEST(DodawanieTest, Zmiennoprzecinkowe) {
    EXPECT_DOUBLE_EQ(dodaj(2.5, 1.5), 4.0);
}