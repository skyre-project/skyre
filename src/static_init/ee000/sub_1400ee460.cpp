// name: StaticInit_Copy_1420d2a30_To_1420d2ba8  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400ee460 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420d2a30 into DAT_1420d2ba8
extern "C" unsigned long long DAT_1420d2a30;
extern "C" unsigned long long DAT_1420d2ba8;

extern "C" unsigned long long sub_1400ee460() { return DAT_1420d2ba8 = DAT_1420d2a30; }
