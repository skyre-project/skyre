// name: StaticInit_CopyGlobalQwords  // src: GUESS (confidence: low) (CRT .XCU initialiser that copies two global qwords between DAT addresses; no class or caller context)
// sub_1400cc9b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420be1e8 -> DAT_1420c1550 and DAT_1420be1e0 -> DAT_1420c1578
extern "C" unsigned long long DAT_1420be1e0;
extern "C" unsigned long long DAT_1420be1e8;
extern "C" unsigned long long DAT_1420c1550;
extern "C" unsigned long long DAT_1420c1578;

extern "C" unsigned long long sub_1400cc9b0() {
    DAT_1420c1550 = DAT_1420be1e8;
    return DAT_1420c1578 = DAT_1420be1e0;
}
