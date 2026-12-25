// name: StaticInit_RegisterGlobal  // src: GUESS (confidence: low) (CRT XCU initialiser; loads a global pointer and address, then tail-calls one registration helper)
// sub_1400129c0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
extern "C" unsigned long long BSResource_ID_ctor(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140ed3e80
extern "C" char DAT_142079ed0[];
extern "C" char DAT_1431a4318[];

extern "C" unsigned long long sub_1400129c0() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    rdx = *(unsigned long long*)DAT_142079ed0;
    rcx = (unsigned long long)DAT_1431a4318;
    return BSResource_ID_ctor(rcx, rdx, r8, r9);
}
