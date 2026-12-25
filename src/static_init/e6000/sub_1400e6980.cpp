// name: InitFunctionPointerTables  // src: GUESS (confidence: low) (guarded one-time init that stores about a dozen function pointers into globals, then sets flag and c)
// sub_1400e6980 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long ReturnZero_8fca0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8fca0
extern "C" unsigned long long EmptyFunction_8fd50(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8fd50
extern "C" unsigned long long NiBoolKey_Equal(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8fdc0
extern "C" unsigned long long ReturnZero_90020(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90020
extern "C" unsigned long long EmptyFunction_90030(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90030
extern "C" unsigned long long ReturnZero_90040(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90040
extern "C" unsigned long long EmptyFunction_90050(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90050
extern "C" unsigned long long EmptyFunction_90060(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90060
extern "C" unsigned long long sub_140f90070(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long sub_140f90080(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long sub_140f90090(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" char DAT_14331def0[];
extern "C" char DAT_14331e010[];
extern "C" char DAT_14331e130[];
extern "C" char DAT_14331e250[];
extern "C" char DAT_14331e370[];
extern "C" char DAT_14331e490[];
extern "C" char DAT_14331e5b0[];
extern "C" char DAT_14331e6d0[];
extern "C" char DAT_14331e7f0[];
extern "C" char DAT_14331e910[];
extern "C" char DAT_14331ea30[];
extern "C" char DAT_14331eb50[];
extern "C" char DAT_14331eb9e[];
extern "C" char DAT_14331f04c[];
extern "C" char DAT_14331f051[];

extern "C" unsigned long long sub_1400e6980() {
    unsigned long long rax = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f051 == (unsigned char)0x0u) goto L_1400e6994;
    *(unsigned int*)NiBoolKeyautoloaderresult = 0x0u;
    return rax;
L_1400e6994:
    rax = (unsigned long long)ReturnZero_8fca0;
    *(unsigned char*)DAT_14331f051 = 0x1u;
    *(unsigned long long*)DAT_14331def0 = rax;
    rax = (unsigned long long)EmptyFunction_8fd50;
    *(unsigned long long*)g_NiBoolData_SaveBinary_data = rax;
    rax = (unsigned long long)EmptyFunction_90030;
    *(unsigned long long*)DAT_14331e5b0 = rax;
    rax = (unsigned long long)ReturnZero_90040;
    *(unsigned long long*)DAT_14331e6d0 = rax;
    rax = (unsigned long long)EmptyFunction_90050;
    *(unsigned long long*)g_NiBoolData_ReplaceAnim_data = rax;
    rax = (unsigned long long)ReturnZero_90020;
    *(unsigned long long*)DAT_14331e010 = rax;
    rax = (unsigned long long)sub_140f90070;
    *(unsigned long long*)g_NiBoolKey_GenInterp_data = rax;
    rax = (unsigned long long)sub_140f90080;
    *(unsigned long long*)DAT_14331e250 = rax;
    rax = (unsigned long long)sub_140f90090;
    *(unsigned long long*)DAT_14331e370 = rax;
    rax = (unsigned long long)NiBoolKey_Equal;
    *(unsigned long long*)g_NiBoolData_IsEqual_data = rax;
    rax = (unsigned long long)EmptyFunction_90060;
    *(unsigned long long*)DAT_14331eb50 = rax;
    *(unsigned char*)g_NiBoolData_data = 0x8u;
    *(unsigned long long*)DAT_14331e910 = 0x0ULL;
    *(unsigned int*)NiBoolKeyautoloaderresult = 0x1u;
    return rax;
}
