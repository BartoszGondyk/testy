#include <gtest/gtest.h>
#include "../kalkulator.h"

TEST(MnozenieTest, LiczbyDodatnie) {
    EXPECT_DOUBLE_EQ(mnoz(4, 5), 20);
}

TEST(MnozenieTest, LiczbyUjemne) {
    EXPECT_DOUBLE_EQ(mnoz(-2, 3), -6);
}

TEST(MnozenieTest, Zero) {
    EXPECT_DOUBLE_EQ(mnoz(0, 100), 0);
}

TEST(MnozenieTest, Zmiennoprzecinkowe) {
    EXPECT_DOUBLE_EQ(mnoz(2.5, 2.0), 5.0);
}