// name: StaticInit_CopyMemberTable_1420c2338  // src: GUESS (confidence: medium) (copies two globals (1420be1a0, 1420be198) into a table at start-up)
// sub_1400ce590 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420be1a0 -> DAT_1420c2338 and DAT_1420be198 -> DAT_1420c2360
extern "C" unsigned long long DAT_1420be198;
extern "C" unsigned long long DAT_1420be1a0;
extern "C" unsigned long long DAT_1420c2338;
extern "C" unsigned long long DAT_1420c2360;

extern "C" unsigned long long sub_1400ce590() {
    DAT_1420c2338 = DAT_1420be1a0;
    return DAT_1420c2360 = DAT_1420be198;
}
