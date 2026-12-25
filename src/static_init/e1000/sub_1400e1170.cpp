// name: StaticInit_CopyMemberTable_1420c7580  // src: GUESS (confidence: medium) (copies two globals (1420c7350, 1420c7348) into a table at start-up)
// sub_1400e1170 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420c7350 -> DAT_1420c7580 and DAT_1420c7348 -> DAT_1420c75a8
extern "C" unsigned long long DAT_1420c7348;
extern "C" unsigned long long DAT_1420c7350;
extern "C" unsigned long long DAT_1420c7580;
extern "C" unsigned long long DAT_1420c75a8;

extern "C" unsigned long long sub_1400e1170() {
    DAT_1420c7580 = DAT_1420c7350;
    return DAT_1420c75a8 = DAT_1420c7348;
}
