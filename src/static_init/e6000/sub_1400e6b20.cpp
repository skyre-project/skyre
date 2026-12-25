// name: InitFunctionDispatchTable  // src: GUESS (confidence: low) (init-once guard flag, then stores a dozen function pointers into global slots; no class context)
// sub_1400e6b20 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiLinFloatKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90850
extern "C" unsigned long long NiLinFloatKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90960
extern "C" unsigned long long sub_140f909c0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiLinFloatKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f909e0
extern "C" unsigned long long DeleteArrayWithCookie_90aa0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90aa0
extern "C" unsigned long long NiLinFloatKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f90af0
extern "C" unsigned long long sub_140f90ca0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long sub_140f90cd0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long EmptyFunction_90ce0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90ce0
extern "C" char DAT_14331de08[];
extern "C" char DAT_14331df28[];
extern "C" char DAT_14331e048[];
extern "C" char DAT_14331e168[];
extern "C" char DAT_14331e288[];
extern "C" char DAT_14331e3a8[];
extern "C" char DAT_14331e4c8[];
extern "C" char DAT_14331e5e8[];
extern "C" char DAT_14331e708[];
extern "C" char DAT_14331e828[];
extern "C" char DAT_14331e948[];
extern "C" char DAT_14331ea68[];
extern "C" char DAT_14331eb81[];
extern "C" char DAT_14331f05c[];
extern "C" char DAT_14331f061[];

extern "C" unsigned long long sub_1400e6b20() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f061 == (unsigned char)0x0u) goto L_1400e6b32;
    rax = (unsigned int)(0);
    *(unsigned int*)NiLinFloatKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e6b32:
    rax = (unsigned long long)NiLinFloatKey_CreateFromStream;
    *(unsigned char*)DAT_14331f061 = 0x1u;
    *(unsigned long long*)DAT_14331de08 = rax;
    rcx = (unsigned long long)sub_140f90ca0;
    rax = (unsigned long long)NiLinFloatKey_SaveToStream;
    *(unsigned char*)DAT_14331eb81 = 0x8u;
    *(unsigned long long*)DAT_14331e948 = rax;
    rax = (unsigned long long)sub_140f909c0;
    *(unsigned long long*)DAT_14331e4c8 = rax;
    rax = (unsigned long long)NiLinFloatKey_CreateArray;
    *(unsigned long long*)DAT_14331e5e8 = rax;
    rax = (unsigned long long)DeleteArrayWithCookie_90aa0;
    *(unsigned long long*)DAT_14331e708 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331df28 = rax;
    *(unsigned long long*)DAT_14331e168 = rax;
    *(unsigned long long*)DAT_14331e288 = rax;
    rax = (unsigned long long)sub_140f90cd0;
    *(unsigned long long*)DAT_14331e3a8 = rax;
    rax = (unsigned long long)EmptyFunction_90ce0;
    *(unsigned long long*)DAT_14331ea68 = rax;
    rax = (unsigned long long)NiLinFloatKey_Insert;
    *(unsigned long long*)DAT_14331e828 = rax;
    *(unsigned long long*)DAT_14331e048 = rcx;
    *(unsigned int*)NiLinFloatKeyautoloaderresult = 0x1u;
    return rax;
}
