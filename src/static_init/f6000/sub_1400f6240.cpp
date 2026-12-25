// name: StaticInit_Zero_Global_143351400  // src: GUESS (confidence: medium) (zeroes a global at start-up; used by sub_1412fba10)
// sub_1400f6240 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): zero the qword DAT_143351400
extern "C" unsigned long long DAT_143351400;

extern "C" void sub_1400f6240() { DAT_143351400 = 0; }
