// name: StaticInit_CopyGlobalQword  // src: GUESS (confidence: low) (CRT$XCU initialiser that only copies one qword global into another; no class context)
// sub_1400dfb90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c6610 into DAT_1420c6630
extern "C" unsigned long long DAT_1420c6610;
extern "C" unsigned long long DAT_1420c6630;

extern "C" unsigned long long sub_1400dfb90() { return DAT_1420c6630 = DAT_1420c6610; }
