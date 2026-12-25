// name: StaticInit_Copy_1420be2a8_To_1420c1df8  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d3db0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be2a8 into DAT_1420c1df8
extern "C" unsigned long long DAT_1420be2a8;
extern "C" unsigned long long DAT_1420c1df8;

extern "C" unsigned long long sub_1400d3db0() { return DAT_1420c1df8 = DAT_1420be2a8; }
