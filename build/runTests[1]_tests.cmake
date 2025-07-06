add_test([=[MyTest1.SimpleAddition1]=]  C:/Users/Lenovo/Documents/GoogleTest/build/runTests.exe [==[--gtest_filter=MyTest1.SimpleAddition1]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[MyTest1.SimpleAddition1]=]  PROPERTIES WORKING_DIRECTORY C:/Users/Lenovo/Documents/GoogleTest/build SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==])
set(  runTests_TESTS MyTest1.SimpleAddition1)
