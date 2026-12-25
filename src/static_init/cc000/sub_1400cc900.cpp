// name: StaticInit_Copy_1420be208_To_1420bfd10  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cc900 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be208 into DAT_1420bfd10
extern "C" unsigned long long DAT_1420be208;
extern "C" unsigned long long DAT_1420bfd10;

extern "C" unsigned long long sub_1400cc900() { return DAT_1420bfd10 = DAT_1420be208; }
