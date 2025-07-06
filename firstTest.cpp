#include <gtest/gtest.h>
#include <iostream>
using namespace std;
// Assertions divided into 3 category
// a) Success
// b) Non-Fatal Failure->execution of code for a particular test case continues even after failure also. (EXPECT_EQ(..))
// c) Fatal Failure->execution of test code stops at failure. EG - (ASSERT_EQ(..))

TEST(MyTest1, SimpleAddition1) {
    ASSERT_TRUE(1==1);
    cout<<"After Assertions :"<<endl;
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
