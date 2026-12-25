// name: StaticInit_Copy_1420be210_To_1420bed98  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400d0e40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be210 into DAT_1420bed98
extern "C" unsigned long long DAT_1420be210;
extern "C" unsigned long long DAT_1420bed98;

extern "C" unsigned long long sub_1400d0e40() { return DAT_1420bed98 = DAT_1420be210; }
