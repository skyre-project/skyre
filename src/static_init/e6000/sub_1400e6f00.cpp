// name: InitStaticDispatchTable  // src: GUESS (confidence: low) (guarded once-flag, then stores nine function pointers into globals; no class context)
// sub_1400e6f00 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiStepFloatKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f92970
extern "C" unsigned long long NiStepFloatKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f92a80
extern "C" unsigned long long sub_140f92ae0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiStepFloatKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f92b00
extern "C" unsigned long long DestroyArrayWithCookie(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f92bc0
extern "C" unsigned long long NiStepFloatKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f92c10
extern "C" unsigned long long NiStepFloatKey_Interpolate(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f92dc0
extern "C" unsigned long long sub_140f92df0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long EmptyFunction_92e00(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f92e00
extern "C" char DAT_14331de28[];
extern "C" char DAT_14331df48[];
extern "C" char DAT_14331e068[];
extern "C" char DAT_14331e188[];
extern "C" char DAT_14331e2a8[];
extern "C" char DAT_14331e3c8[];
extern "C" char DAT_14331e4e8[];
extern "C" char DAT_14331e608[];
extern "C" char DAT_14331e728[];
extern "C" char DAT_14331e848[];
extern "C" char DAT_14331e968[];
extern "C" char DAT_14331ea88[];
extern "C" char DAT_14331eb85[];
extern "C" char DAT_14331f084[];
extern "C" char DAT_14331f089[];

extern "C" unsigned long long sub_1400e6f00() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f089 == (unsigned char)0x0u) goto L_1400e6f12;
    rax = (unsigned int)(0);
    *(unsigned int*)NiStepFloatKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e6f12:
    rax = (unsigned long long)NiStepFloatKey_CreateFromStream;
    *(unsigned char*)DAT_14331f089 = 0x1u;
    *(unsigned long long*)DAT_14331de28 = rax;
    rcx = (unsigned long long)NiStepFloatKey_Interpolate;
    rax = (unsigned long long)NiStepFloatKey_SaveToStream;
    *(unsigned char*)DAT_14331eb85 = 0x8u;
    *(unsigned long long*)DAT_14331e968 = rax;
    rax = (unsigned long long)sub_140f92ae0;
    *(unsigned long long*)DAT_14331e4e8 = rax;
    rax = (unsigned long long)NiStepFloatKey_CreateArray;
    *(unsigned long long*)DAT_14331e608 = rax;
    rax = (unsigned long long)DestroyArrayWithCookie;
    *(unsigned long long*)DAT_14331e728 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331df48 = rax;
    *(unsigned long long*)DAT_14331e188 = rax;
    *(unsigned long long*)DAT_14331e2a8 = rax;
    rax = (unsigned long long)sub_140f92df0;
    *(unsigned long long*)DAT_14331e3c8 = rax;
    rax = (unsigned long long)EmptyFunction_92e00;
    *(unsigned long long*)DAT_14331ea88 = rax;
    rax = (unsigned long long)NiStepFloatKey_Insert;
    *(unsigned long long*)DAT_14331e848 = rax;
    *(unsigned long long*)DAT_14331e068 = rcx;
    *(unsigned int*)NiStepFloatKeyautoloaderresult = 0x1u;
    return rax;
}
