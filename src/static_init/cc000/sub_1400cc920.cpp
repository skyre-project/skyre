// name: StaticInit_CopyQword  // src: GUESS (confidence: low) (CRT$XCU initialiser that only copies one qword global into another; no owning class visible)
// sub_1400cc920 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be210 into DAT_1420c07e8
extern "C" unsigned long long DAT_1420be210;
extern "C" unsigned long long DAT_1420c07e8;

extern "C" unsigned long long sub_1400cc920() { return DAT_1420c07e8 = DAT_1420be210; }
