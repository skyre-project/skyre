// name: InitCopyGlobalQword  // src: GUESS (confidence: low) (static initialiser that only copies one qword global into another; no class context)
// sub_1400d6430 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c28b8 into DAT_1420c2ba8
extern "C" unsigned long long DAT_1420c28b8;
extern "C" unsigned long long DAT_1420c2ba8;

extern "C" unsigned long long sub_1400d6430() { return DAT_1420c2ba8 = DAT_1420c28b8; }
