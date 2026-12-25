// name: StaticInit_Zero_Global_1433514b0  // src: GUESS (confidence: medium) (zeroes a global at start-up; used by sub_1412fba10)
// sub_1400f6360 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): zero the qword DAT_1433514b0
extern "C" unsigned long long DAT_1433514b0;

extern "C" void sub_1400f6360() { DAT_1433514b0 = 0; }
