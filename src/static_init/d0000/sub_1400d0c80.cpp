// name: StaticInit_Copy_1420be200_To_1420c0700  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d0c80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be200 into DAT_1420c0700
extern "C" unsigned long long DAT_1420be200;
extern "C" unsigned long long DAT_1420c0700;

extern "C" unsigned long long sub_1400d0c80() { return DAT_1420c0700 = DAT_1420be200; }
