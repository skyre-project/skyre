// name: StaticInit_Copy_1420bcd78_To_14325a7f8  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cae80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420bcd78 into DAT_14325a7f8
extern "C" unsigned long long DAT_1420bcd78;
extern "C" unsigned long long DAT_14325a7f8;

extern "C" unsigned long long sub_1400cae80() { return DAT_14325a7f8 = DAT_1420bcd78; }
