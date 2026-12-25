// name: StaticInit_Copy_1420be1b0_To_1420be720  // src: GUESS (confidence: medium) (copies one global to another at start-up; no other use in our code)
// sub_1400cc890 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be1b0 into DAT_1420be720
extern "C" unsigned long long DAT_1420be1b0;
extern "C" unsigned long long DAT_1420be720;

extern "C" unsigned long long sub_1400cc890() { return DAT_1420be720 = DAT_1420be1b0; }
