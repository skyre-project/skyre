// name: InitAllocatorFunctionTable  // src: GUESS (confidence: low) (guarded one-time init storing about ten function pointers into globals; one callee is ArrayAlloc)
// sub_1400e6e40 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiStepColorKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f922e0
extern "C" unsigned long long NiStepColorKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f923f0
extern "C" unsigned long long sub_140f92450(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiStepColorKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f92470
extern "C" unsigned long long DestroyCountedArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f92530
extern "C" unsigned long long NiStepColorKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f92580
extern "C" unsigned long long NiStepColorKey_Interpolate(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f92750
extern "C" unsigned long long sub_140f92830(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" char DAT_14331deb8[];
extern "C" char DAT_14331dfd8[];
extern "C" char DAT_14331e0f8[];
extern "C" char DAT_14331e218[];
extern "C" char DAT_14331e338[];
extern "C" char DAT_14331e458[];
extern "C" char DAT_14331e578[];
extern "C" char DAT_14331e698[];
extern "C" char DAT_14331e7b8[];
extern "C" char DAT_14331e8d8[];
extern "C" char DAT_14331e9f8[];
extern "C" char DAT_14331eb18[];
extern "C" char DAT_14331eb97[];
extern "C" char DAT_14331f07c[];
extern "C" char DAT_14331f081[];

extern "C" unsigned long long sub_1400e6e40() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f081 == (unsigned char)0x0u) goto L_1400e6e52;
    rax = (unsigned int)(0);
    *(unsigned int*)NiStepColorKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e6e52:
    rax = (unsigned long long)NiStepColorKey_CreateFromStream;
    *(unsigned char*)DAT_14331f081 = 0x1u;
    *(unsigned long long*)DAT_14331deb8 = rax;
    rcx = (unsigned long long)NiStepColorKey_Interpolate;
    rax = (unsigned long long)NiStepColorKey_SaveToStream;
    *(unsigned long long*)DAT_14331e0f8 = rcx;
    *(unsigned long long*)DAT_14331e9f8 = rax;
    rcx = (unsigned long long)sub_140f92830;
    rax = (unsigned long long)sub_140f92450;
    *(unsigned char*)DAT_14331eb97 = 0x14u;
    *(unsigned long long*)DAT_14331e578 = rax;
    rax = (unsigned long long)NiStepColorKey_CreateArray;
    *(unsigned long long*)DAT_14331e698 = rax;
    rax = (unsigned long long)DestroyCountedArray;
    *(unsigned long long*)DAT_14331e7b8 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331dfd8 = rax;
    *(unsigned long long*)DAT_14331e218 = rax;
    *(unsigned long long*)DAT_14331e338 = rax;
    *(unsigned long long*)DAT_14331eb18 = rax;
    rax = (unsigned long long)NiStepColorKey_Insert;
    *(unsigned long long*)DAT_14331e8d8 = rax;
    *(unsigned long long*)DAT_14331e458 = rcx;
    *(unsigned int*)NiStepColorKeyautoloaderresult = 0x1u;
    return rax;
}
