// name: StaticInit_Zero_Global_1433513f8  // src: GUESS (confidence: medium) (zeroes a global at start-up; used by sub_1412fba10)
// sub_1400f6250 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): zero the qword DAT_1433513f8
extern "C" unsigned long long DAT_1433513f8;

extern "C" void sub_1400f6250() { DAT_1433513f8 = 0; }
