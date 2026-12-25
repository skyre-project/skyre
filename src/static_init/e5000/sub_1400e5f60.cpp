// name: InitFunctionPointerTable  // src: GUESS (confidence: low) (guarded static init that stores function addresses into a global table of slots)
// sub_1400e5f60 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long ReturnZero_6f520(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f520
extern "C" unsigned long long EmptyFunction_6f570(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f570
extern "C" unsigned long long NiRotKey_Interpolate_6f5c0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f5c0
extern "C" unsigned long long NiRotKey_Equal(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f600
extern "C" unsigned long long NiRotKey_FillDerivedVals(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f670
extern "C" unsigned long long EmptyFunction_6fb30(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6fb30
extern "C" unsigned long long ReturnZero_6fb40(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6fb40
extern "C" unsigned long long EmptyFunction_6fb50(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6fb50
extern "C" char DAT_14331de60[];
extern "C" char DAT_14331df80[];
extern "C" char DAT_14331e0a0[];
extern "C" char DAT_14331e1c0[];
extern "C" char DAT_14331e2e0[];
extern "C" char DAT_14331e400[];
extern "C" char DAT_14331e520[];
extern "C" char DAT_14331e640[];
extern "C" char DAT_14331e760[];
extern "C" char DAT_14331e880[];
extern "C" char DAT_14331e9a0[];
extern "C" char DAT_14331eac0[];
extern "C" char DAT_14331eb8c[];
extern "C" char DAT_14331ecf8[];
extern "C" char DAT_14331ed10[];

extern "C" unsigned long long sub_1400e5f60() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331ed10 == (unsigned char)0x0u) goto L_1400e5f72;
    rax = (unsigned int)(0);
    *(unsigned int*)NiRotKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e5f72:
    rax = (unsigned long long)ReturnZero_6f520;
    *(unsigned char*)DAT_14331ed10 = 0x1u;
    *(unsigned long long*)g_NiTransformData_LoadBinary_data_2 = rax;
    rcx = (unsigned long long)NiRotKey_Interpolate_6f5c0;
    rax = (unsigned long long)EmptyFunction_6f570;
    *(unsigned long long*)DAT_14331e0a0 = rcx;
    *(unsigned long long*)g_NiRotData_SaveBinary_data = rax;
    rcx = (unsigned long long)NiRotKey_Equal;
    rax = (unsigned long long)EmptyFunction_6fb30;
    *(unsigned long long*)g_NiRotData_IsEqual_data = rcx;
    *(unsigned long long*)DAT_14331e520 = rax;
    rcx = (unsigned long long)NiRotKey_FillDerivedVals;
    rax = (unsigned long long)ReturnZero_6fb40;
    *(unsigned char*)g_NiRotData_LoadBinary_data = 0x14u;
    *(unsigned long long*)DAT_14331e640 = rax;
    rax = (unsigned long long)EmptyFunction_6fb50;
    *(unsigned long long*)g_NiRotData_data = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331df80 = rax;
    *(unsigned long long*)DAT_14331e1c0 = rax;
    *(unsigned long long*)DAT_14331e2e0 = rax;
    *(unsigned long long*)DAT_14331e880 = rax;
    *(unsigned long long*)g_NiTransformData_LoadBinary_data_4 = rcx;
    *(unsigned int*)NiRotKeyautoloaderresult = 0x1u;
    return rax;
}
