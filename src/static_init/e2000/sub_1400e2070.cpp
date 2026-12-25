// name: StaticInit_CopyQwordGlobal  // src: GUESS (confidence: low) (CRT$XCU initialiser that only copies one qword global into another)
// sub_1400e2070 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c79b0 into DAT_1420c7f40
extern "C" unsigned long long DAT_1420c79b0;
extern "C" unsigned long long DAT_1420c7f40;

extern "C" unsigned long long sub_1400e2070() { return DAT_1420c7f40 = DAT_1420c79b0; }
