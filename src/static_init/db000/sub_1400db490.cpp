// name: StaticInit_CopyGlobalQword  // src: GUESS (confidence: low) (CRT$XCU initialiser; copies one qword global into another, no class context)
// sub_1400db490 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420c4770 into DAT_1420c5200
extern "C" unsigned long long DAT_1420c4770;
extern "C" unsigned long long DAT_1420c5200;

extern "C" unsigned long long sub_1400db490() { return DAT_1420c5200 = DAT_1420c4770; }
