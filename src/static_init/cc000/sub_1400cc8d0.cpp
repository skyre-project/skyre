// name: StaticInit_CopyGlobalQwords  // src: GUESS (confidence: medium) (CRT$XCU initialiser that copies two global qwords into two other globals, with no class context)
// sub_1400cc8d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420be1c8 -> DAT_1420bf850 and DAT_1420be1d0 -> DAT_1420bf878
extern "C" unsigned long long DAT_1420be1c8;
extern "C" unsigned long long DAT_1420be1d0;
extern "C" unsigned long long DAT_1420bf850;
extern "C" unsigned long long DAT_1420bf878;

extern "C" unsigned long long sub_1400cc8d0() {
    DAT_1420bf850 = DAT_1420be1c8;
    return DAT_1420bf878 = DAT_1420be1d0;
}
