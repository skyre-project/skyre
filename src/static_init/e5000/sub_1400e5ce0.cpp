// name: InitFunctionDispatchTable  // src: GUESS (confidence: low) (once-guard flag, then stores about a dozen function pointers into fixed global slots; no named calle)
// sub_1400e5ce0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long sub_140f6d8d0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiEulerRotKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6dbc0
extern "C" unsigned long long NiEulerRotKey_Copy(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6ddf0
extern "C" unsigned long long NiEulerRotKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6dee0
extern "C" unsigned long long NiEulerRotKey_DeleteArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6dfa0
extern "C" unsigned long long NiEulerRotKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f6dff0
extern "C" unsigned long long NiEulerRotKey_Interpolate(float, unsigned long long, unsigned long long, unsigned long long);  // 140f6e150
extern "C" unsigned long long NiEulerRotKey_Equal(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6e310
extern "C" unsigned long long NiEulerRotKey_FillDerivedVals(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6e440
extern "C" char DAT_14331de80[];
extern "C" char DAT_14331dfa0[];
extern "C" char DAT_14331e0c0[];
extern "C" char DAT_14331e1e0[];
extern "C" char DAT_14331e300[];
extern "C" char DAT_14331e420[];
extern "C" char DAT_14331e540[];
extern "C" char DAT_14331e660[];
extern "C" char DAT_14331e780[];
extern "C" char DAT_14331e8a0[];
extern "C" char DAT_14331e9c0[];
extern "C" char DAT_14331eae0[];
extern "C" char DAT_14331eb90[];
extern "C" char DAT_14331ecb0[];
extern "C" char DAT_14331ecb5[];

extern "C" unsigned long long sub_1400e5ce0() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331ecb5 == (unsigned char)0x0u) goto L_1400e5cf2;
    rax = (unsigned int)(0);
    *(unsigned int*)NiEulerRotKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e5cf2:
    rax = (unsigned long long)sub_140f6d8d0;
    *(unsigned char*)DAT_14331ecb5 = 0x1u;
    *(unsigned long long*)DAT_14331de80 = rax;
    rcx = (unsigned long long)NiEulerRotKey_Interpolate;
    rax = (unsigned long long)NiEulerRotKey_SaveToStream;
    *(unsigned char*)DAT_14331eb90 = 0x58u;
    *(unsigned long long*)DAT_14331e9c0 = rax;
    rax = (unsigned long long)NiEulerRotKey_Copy;
    *(unsigned long long*)DAT_14331e540 = rax;
    rax = (unsigned long long)NiEulerRotKey_CreateArray;
    *(unsigned long long*)DAT_14331e660 = rax;
    rax = (unsigned long long)NiEulerRotKey_DeleteArray;
    *(unsigned long long*)DAT_14331e780 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331dfa0 = rax;
    *(unsigned long long*)DAT_14331e1e0 = rax;
    *(unsigned long long*)DAT_14331e300 = rax;
    rax = (unsigned long long)NiEulerRotKey_Equal;
    *(unsigned long long*)DAT_14331e420 = rax;
    rax = (unsigned long long)NiEulerRotKey_FillDerivedVals;
    *(unsigned long long*)DAT_14331eae0 = rax;
    rax = (unsigned long long)NiEulerRotKey_Insert;
    *(unsigned long long*)DAT_14331e8a0 = rax;
    *(unsigned long long*)DAT_14331e0c0 = rcx;
    *(unsigned int*)NiEulerRotKeyautoloaderresult = 0x1u;
    return rax;
}
