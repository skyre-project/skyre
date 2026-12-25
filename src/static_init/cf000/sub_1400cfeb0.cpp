// name: StaticInit_Copy_1420be170_To_1420bfb38  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cfeb0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be170 into DAT_1420bfb38
extern "C" unsigned long long DAT_1420be170;
extern "C" unsigned long long DAT_1420bfb38;

extern "C" unsigned long long sub_1400cfeb0() { return DAT_1420bfb38 = DAT_1420be170; }
