// name: StaticInit_Copy_1420be1f0_To_1420be5f8  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cc880 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be1f0 into DAT_1420be5f8
extern "C" unsigned long long DAT_1420be1f0;
extern "C" unsigned long long DAT_1420be5f8;

extern "C" unsigned long long sub_1400cc880() { return DAT_1420be5f8 = DAT_1420be1f0; }
