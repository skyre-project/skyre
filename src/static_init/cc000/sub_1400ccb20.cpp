// name: StaticInit_Copy_1420be240_To_1420be438  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400ccb20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be240 into DAT_1420be438
extern "C" unsigned long long DAT_1420be240;
extern "C" unsigned long long DAT_1420be438;

extern "C" unsigned long long sub_1400ccb20() { return DAT_1420be438 = DAT_1420be240; }
