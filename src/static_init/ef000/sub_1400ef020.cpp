// name: StaticInit_Copy_1420be280_To_1420d2bf8  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400ef020 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be280 into DAT_1420d2bf8
extern "C" unsigned long long DAT_1420be280;
extern "C" unsigned long long DAT_1420d2bf8;

extern "C" unsigned long long sub_1400ef020() { return DAT_1420d2bf8 = DAT_1420be280; }
