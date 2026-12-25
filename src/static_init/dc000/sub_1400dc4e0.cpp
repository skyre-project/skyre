// name: StaticInit_Copy_1420be210_To_1420c5578  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400dc4e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be210 into DAT_1420c5578
extern "C" unsigned long long DAT_1420be210;
extern "C" unsigned long long DAT_1420c5578;

extern "C" unsigned long long sub_1400dc4e0() { return DAT_1420c5578 = DAT_1420be210; }
