// name: StaticInit_Copy_1420be258_To_1420bfe60  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cf9b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be258 into DAT_1420bfe60
extern "C" unsigned long long DAT_1420be258;
extern "C" unsigned long long DAT_1420bfe60;

extern "C" unsigned long long sub_1400cf9b0() { return DAT_1420bfe60 = DAT_1420be258; }
