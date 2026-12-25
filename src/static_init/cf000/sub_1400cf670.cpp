// name: StaticInit_Copy_1420be1a8_To_1420bee58  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cf670 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be1a8 into DAT_1420bee58
extern "C" unsigned long long DAT_1420be1a8;
extern "C" unsigned long long DAT_1420bee58;

extern "C" unsigned long long sub_1400cf670() { return DAT_1420bee58 = DAT_1420be1a8; }
