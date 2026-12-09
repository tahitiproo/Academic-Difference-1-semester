# CMake generated Testfile for 
# Source directory: C:/Users/user/source/repos/Academic-Difference-1-semester/tasks/introduce/reverseSegmentsArray/tests
# Build directory: C:/Users/user/source/repos/Academic-Difference-1-semester/build/tasks/introduce/reverseSegmentsArray/tests
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
if(CTEST_CONFIGURATION_TYPE MATCHES "^([Dd][Ee][Bb][Uu][Gg])$")
  add_test(MyArrayTests "C:/Users/user/source/repos/Academic-Difference-1-semester/build/tasks/introduce/reverseSegmentsArray/tests/Debug/array_tests.exe")
  set_tests_properties(MyArrayTests PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/user/source/repos/Academic-Difference-1-semester/tasks/introduce/reverseSegmentsArray/tests/CMakeLists.txt;15;add_test;C:/Users/user/source/repos/Academic-Difference-1-semester/tasks/introduce/reverseSegmentsArray/tests/CMakeLists.txt;0;")
elseif(CTEST_CONFIGURATION_TYPE MATCHES "^([Rr][Ee][Ll][Ee][Aa][Ss][Ee])$")
  add_test(MyArrayTests "C:/Users/user/source/repos/Academic-Difference-1-semester/build/tasks/introduce/reverseSegmentsArray/tests/Release/array_tests.exe")
  set_tests_properties(MyArrayTests PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/user/source/repos/Academic-Difference-1-semester/tasks/introduce/reverseSegmentsArray/tests/CMakeLists.txt;15;add_test;C:/Users/user/source/repos/Academic-Difference-1-semester/tasks/introduce/reverseSegmentsArray/tests/CMakeLists.txt;0;")
elseif(CTEST_CONFIGURATION_TYPE MATCHES "^([Mm][Ii][Nn][Ss][Ii][Zz][Ee][Rr][Ee][Ll])$")
  add_test(MyArrayTests "C:/Users/user/source/repos/Academic-Difference-1-semester/build/tasks/introduce/reverseSegmentsArray/tests/MinSizeRel/array_tests.exe")
  set_tests_properties(MyArrayTests PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/user/source/repos/Academic-Difference-1-semester/tasks/introduce/reverseSegmentsArray/tests/CMakeLists.txt;15;add_test;C:/Users/user/source/repos/Academic-Difference-1-semester/tasks/introduce/reverseSegmentsArray/tests/CMakeLists.txt;0;")
elseif(CTEST_CONFIGURATION_TYPE MATCHES "^([Rr][Ee][Ll][Ww][Ii][Tt][Hh][Dd][Ee][Bb][Ii][Nn][Ff][Oo])$")
  add_test(MyArrayTests "C:/Users/user/source/repos/Academic-Difference-1-semester/build/tasks/introduce/reverseSegmentsArray/tests/RelWithDebInfo/array_tests.exe")
  set_tests_properties(MyArrayTests PROPERTIES  _BACKTRACE_TRIPLES "C:/Users/user/source/repos/Academic-Difference-1-semester/tasks/introduce/reverseSegmentsArray/tests/CMakeLists.txt;15;add_test;C:/Users/user/source/repos/Academic-Difference-1-semester/tasks/introduce/reverseSegmentsArray/tests/CMakeLists.txt;0;")
else()
  add_test(MyArrayTests NOT_AVAILABLE)
endif()
