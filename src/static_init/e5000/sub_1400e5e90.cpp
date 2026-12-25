// name: InitHandlerTable  // src: GUESS (confidence: low) (guard flag at DAT_14331ecf0 then stores seven function pointers into global slots and zeroes others,)
// sub_1400e5e90 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long ReturnZero_6f040(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f040
extern "C" unsigned long long EmptyFunction_6f090(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f090
extern "C" unsigned long long NiColorKey_Equal(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f0e0
extern "C" unsigned long long EmptyFunction_6f3b0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f3b0
extern "C" unsigned long long ReturnZero_6f3c0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f3c0
extern "C" unsigned long long EmptyFunction_6f3d0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6f3d0
extern "C" unsigned long long sub_140f6f3e0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" char DAT_14331de90[];
extern "C" char DAT_14331dfb0[];
extern "C" char DAT_14331e0d0[];
extern "C" char DAT_14331e1f0[];
extern "C" char DAT_14331e310[];
extern "C" char DAT_14331e430[];
extern "C" char DAT_14331e550[];
extern "C" char DAT_14331e670[];
extern "C" char DAT_14331e790[];
extern "C" char DAT_14331e8b0[];
extern "C" char DAT_14331e9d0[];
extern "C" char DAT_14331eaf0[];
extern "C" char DAT_14331eb92[];
extern "C" char DAT_14331ecd8[];
extern "C" char DAT_14331ecf0[];

extern "C" unsigned long long sub_1400e5e90() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331ecf0 == (unsigned char)0x0u) goto L_1400e5ea2;
    rax = (unsigned int)(0);
    *(unsigned int*)NiColorKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e5ea2:
    rax = (unsigned long long)ReturnZero_6f040;
    *(unsigned char*)DAT_14331ecf0 = 0x1u;
    *(unsigned long long*)g_NiColorData_LoadBinary_data = rax;
    rcx = (unsigned long long)sub_140f6f3e0;
    rax = (unsigned long long)EmptyFunction_6f090;
    *(unsigned long long*)g_NiColorKey_GenInterp_data = rcx;
    *(unsigned long long*)g_NiColorData_SaveBinary_data = rax;
    rcx = (unsigned long long)NiColorKey_Equal;
    rax = (unsigned long long)EmptyFunction_6f3b0;
    *(unsigned char*)g_NiColorData_SetAnim_data = 0x14u;
    *(unsigned long long*)DAT_14331e550 = rax;
    rax = (unsigned long long)ReturnZero_6f3c0;
    *(unsigned long long*)DAT_14331e670 = rax;
    rax = (unsigned long long)EmptyFunction_6f3d0;
    *(unsigned long long*)g_NiColorData_dtor_data = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331dfb0 = rax;
    *(unsigned long long*)DAT_14331e1f0 = rax;
    *(unsigned long long*)DAT_14331e310 = rax;
    *(unsigned long long*)DAT_14331eaf0 = rax;
    *(unsigned long long*)DAT_14331e8b0 = rax;
    *(unsigned long long*)g_NiColorData_IsEqual_data = rcx;
    *(unsigned int*)NiColorKeyautoloaderresult = 0x1u;
    return rax;
}
