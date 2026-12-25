// name: InitStaticFunctionTable  // src: GUESS (confidence: low) (guarded .CRT$XCU initialiser that writes about fifteen function pointers into global slots and sets )
// sub_1400e7160 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiTCBFloatKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93e40
extern "C" unsigned long long NiTCBFloatKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94080
extern "C" unsigned long long sub_140f94240(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiTCBFloatKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94270
extern "C" unsigned long long DestroyElementArray_94330(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94330
extern "C" unsigned long long NiTCBFloatKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f94380
extern "C" unsigned long long NiTCBFloatKey_Interpolate(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94550
extern "C" unsigned long long NiTCBFloatKey_Equal(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94590
extern "C" unsigned long long NiTCBFloatKey_FillDerivedVals(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94600
extern "C" char DAT_14331de18[];
extern "C" char DAT_14331df38[];
extern "C" char DAT_14331e058[];
extern "C" char DAT_14331e178[];
extern "C" char DAT_14331e298[];
extern "C" char DAT_14331e3b8[];
extern "C" char DAT_14331e4d8[];
extern "C" char DAT_14331e5f8[];
extern "C" char DAT_14331e718[];
extern "C" char DAT_14331e838[];
extern "C" char DAT_14331e958[];
extern "C" char DAT_14331ea78[];
extern "C" char DAT_14331eb83[];
extern "C" char DAT_14331f09c[];
extern "C" char DAT_14331f0a1[];

extern "C" unsigned long long sub_1400e7160() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f0a1 == (unsigned char)0x0u) goto L_1400e7172;
    rax = (unsigned int)(0);
    *(unsigned int*)NiTCBFloatKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e7172:
    rax = (unsigned long long)NiTCBFloatKey_CreateFromStream;
    *(unsigned char*)DAT_14331f0a1 = 0x1u;
    *(unsigned long long*)DAT_14331de18 = rax;
    rcx = (unsigned long long)NiTCBFloatKey_Interpolate;
    rax = (unsigned long long)NiTCBFloatKey_SaveToStream;
    *(unsigned char*)DAT_14331eb83 = 0x1cu;
    *(unsigned long long*)DAT_14331e958 = rax;
    rax = (unsigned long long)sub_140f94240;
    *(unsigned long long*)DAT_14331e4d8 = rax;
    rax = (unsigned long long)NiTCBFloatKey_CreateArray;
    *(unsigned long long*)DAT_14331e5f8 = rax;
    rax = (unsigned long long)DestroyElementArray_94330;
    *(unsigned long long*)DAT_14331e718 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331df38 = rax;
    *(unsigned long long*)DAT_14331e178 = rax;
    *(unsigned long long*)DAT_14331e298 = rax;
    rax = (unsigned long long)NiTCBFloatKey_Equal;
    *(unsigned long long*)DAT_14331e3b8 = rax;
    rax = (unsigned long long)NiTCBFloatKey_FillDerivedVals;
    *(unsigned long long*)DAT_14331ea78 = rax;
    rax = (unsigned long long)NiTCBFloatKey_Insert;
    *(unsigned long long*)DAT_14331e838 = rax;
    *(unsigned long long*)DAT_14331e058 = rcx;
    *(unsigned int*)NiTCBFloatKeyautoloaderresult = 0x1u;
    return rax;
}
