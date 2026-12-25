// name: StaticInit_CopyGlobalQword  // src: GUESS (confidence: low) (CRT$XCU initialiser that only copies one qword global into another)
// sub_1400dc4d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c5480 into DAT_1420c5658
extern "C" unsigned long long DAT_1420c5480;
extern "C" unsigned long long DAT_1420c5658;

extern "C" unsigned long long sub_1400dc4d0() { return DAT_1420c5658 = DAT_1420c5480; }
