// name: InitGlobalFunctionPointers  // src: GUESS (confidence: low) (guard byte set once, then about 15 function pointers stored into global slots; no caller or class co)
// sub_1400e70a0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiStepRotKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93760
extern "C" unsigned long long NiStepRotKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93870
extern "C" unsigned long long sub_140f938d0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiStepRotKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f938f0
extern "C" unsigned long long DestroyCookieArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f939b0
extern "C" unsigned long long NiStepRotKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f93a00
extern "C" unsigned long long NiStepRotKey_Interpolate(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93be0
extern "C" unsigned long long sub_140f93c10(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiColorKey_equals_Thunk_93d00(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93d00
extern "C" char DAT_14331de88[];
extern "C" char DAT_14331dfa8[];
extern "C" char DAT_14331e0c8[];
extern "C" char DAT_14331e1e8[];
extern "C" char DAT_14331e308[];
extern "C" char DAT_14331e428[];
extern "C" char DAT_14331e548[];
extern "C" char DAT_14331e668[];
extern "C" char DAT_14331e788[];
extern "C" char DAT_14331e8a8[];
extern "C" char DAT_14331e9c8[];
extern "C" char DAT_14331eae8[];
extern "C" char DAT_14331eb91[];
extern "C" char DAT_14331f094[];
extern "C" char DAT_14331f099[];

extern "C" unsigned long long sub_1400e70a0() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f099 == (unsigned char)0x0u) goto L_1400e70b2;
    rax = (unsigned int)(0);
    *(unsigned int*)NiStepRotKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e70b2:
    rax = (unsigned long long)NiStepRotKey_CreateFromStream;
    *(unsigned char*)DAT_14331f099 = 0x1u;
    *(unsigned long long*)DAT_14331de88 = rax;
    rcx = (unsigned long long)NiStepRotKey_Interpolate;
    rax = (unsigned long long)NiStepRotKey_SaveToStream;
    *(unsigned char*)DAT_14331eb91 = 0x14u;
    *(unsigned long long*)DAT_14331e9c8 = rax;
    rax = (unsigned long long)sub_140f938d0;
    *(unsigned long long*)DAT_14331e548 = rax;
    rax = (unsigned long long)NiStepRotKey_CreateArray;
    *(unsigned long long*)DAT_14331e668 = rax;
    rax = (unsigned long long)DestroyCookieArray;
    *(unsigned long long*)DAT_14331e788 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331dfa8 = rax;
    *(unsigned long long*)DAT_14331e1e8 = rax;
    *(unsigned long long*)DAT_14331e308 = rax;
    rax = (unsigned long long)NiColorKey_equals_Thunk_93d00;
    *(unsigned long long*)DAT_14331e428 = rax;
    rax = (unsigned long long)sub_140f93c10;
    *(unsigned long long*)DAT_14331eae8 = rax;
    rax = (unsigned long long)NiStepRotKey_Insert;
    *(unsigned long long*)DAT_14331e8a8 = rax;
    *(unsigned long long*)DAT_14331e0c8 = rcx;
    *(unsigned int*)NiStepRotKeyautoloaderresult = 0x1u;
    return rax;
}
