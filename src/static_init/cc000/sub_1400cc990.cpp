// name: CRT_StaticInit_CopyGlobalQwords  // src: GUESS (confidence: low) (CRT$XCU initialiser that copies two qwords between globals, no class context)
// sub_1400cc990 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qwords DAT_1420be2c8 -> DAT_1420be6a0 and DAT_1420be2b8 -> DAT_1420be6c8
extern "C" unsigned long long DAT_1420be2b8;
extern "C" unsigned long long DAT_1420be2c8;
extern "C" unsigned long long DAT_1420be6a0;
extern "C" unsigned long long DAT_1420be6c8;

extern "C" unsigned long long sub_1400cc990() {
    DAT_1420be6a0 = DAT_1420be2c8;
    return DAT_1420be6c8 = DAT_1420be2b8;
}
