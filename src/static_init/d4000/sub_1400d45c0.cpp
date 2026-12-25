// name: StaticInit_CopyQwordGlobal  // src: GUESS (confidence: low) (CRT$XCU initialiser that only copies one qword global into another; no class context)
// sub_1400d45c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420be238 into DAT_1420c2478
extern "C" unsigned long long DAT_1420be238;
extern "C" unsigned long long DAT_1420c2478;

extern "C" unsigned long long sub_1400d45c0() { return DAT_1420c2478 = DAT_1420be238; }
