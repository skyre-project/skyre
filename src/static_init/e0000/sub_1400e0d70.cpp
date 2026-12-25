// name: StaticInit_CopyQwordGlobals  // src: GUESS (confidence: low) (XCU initialiser that only copies two qwords between globals; owning subsystem unknown)
// sub_1400e0d70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420c6f80 -> DAT_1420c7160 and DAT_1420c6f88 -> DAT_1420c7188
extern "C" unsigned long long DAT_1420c6f80;
extern "C" unsigned long long DAT_1420c6f88;
extern "C" unsigned long long DAT_1420c7160;
extern "C" unsigned long long DAT_1420c7188;

extern "C" unsigned long long sub_1400e0d70() {
    DAT_1420c7160 = DAT_1420c6f80;
    return DAT_1420c7188 = DAT_1420c6f88;
}
