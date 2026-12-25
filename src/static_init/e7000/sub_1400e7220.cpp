// name: InitFunctionPointerTable  // src: GUESS (confidence: low) (guarded XCU init stores twelve function addresses into global slots, then sets a ready flag)
// sub_1400e7220 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiTCBPosKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94a20
extern "C" unsigned long long NiTCBPosKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94c60
extern "C" unsigned long long NiTCBPosKey_Copy(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94e20
extern "C" unsigned long long NiTCBPosKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94ea0
extern "C" unsigned long long Vector_DeletingDestructor(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f94f60
extern "C" unsigned long long NiTCBPosKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f94fb0
extern "C" unsigned long long NiTCBPosKey_ComputeMaxCurvature(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f951a0
extern "C" unsigned long long NiTCBPosKey_Interpolate(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f953c0
extern "C" unsigned long long NiTCBPosKey_InterpolateD1(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f95440
extern "C" unsigned long long NiTCBPosKey_InterpolateD2(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f954d0
extern "C" unsigned long long NiTCBPosKey_Equal(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f95530
extern "C" unsigned long long NiTCBPosKey_FillDerivedVals(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f95630
extern "C" char DAT_14331de48[];
extern "C" char DAT_14331df68[];
extern "C" char DAT_14331e088[];
extern "C" char DAT_14331e1a8[];
extern "C" char DAT_14331e2c8[];
extern "C" char DAT_14331e3e8[];
extern "C" char DAT_14331e508[];
extern "C" char DAT_14331e628[];
extern "C" char DAT_14331e748[];
extern "C" char DAT_14331e868[];
extern "C" char DAT_14331e988[];
extern "C" char DAT_14331eaa8[];
extern "C" char DAT_14331eb89[];
extern "C" char DAT_14331f0a4[];
extern "C" char DAT_14331f0a9[];

extern "C" unsigned long long sub_1400e7220() {
    unsigned long long rax = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f0a9 == (unsigned char)0x0u) goto L_1400e7234;
    *(unsigned int*)NiTCBPosKeyautoloaderresult = 0x0u;
    return rax;
L_1400e7234:
    rax = (unsigned long long)NiTCBPosKey_CreateFromStream;
    *(unsigned char*)DAT_14331f0a9 = 0x1u;
    *(unsigned long long*)DAT_14331de48 = rax;
    rax = (unsigned long long)NiTCBPosKey_SaveToStream;
    *(unsigned long long*)DAT_14331e988 = rax;
    rax = (unsigned long long)NiTCBPosKey_Copy;
    *(unsigned long long*)DAT_14331e508 = rax;
    rax = (unsigned long long)NiTCBPosKey_CreateArray;
    *(unsigned long long*)DAT_14331e628 = rax;
    rax = (unsigned long long)Vector_DeletingDestructor;
    *(unsigned long long*)DAT_14331e748 = rax;
    rax = (unsigned long long)NiTCBPosKey_ComputeMaxCurvature;
    *(unsigned long long*)DAT_14331df68 = rax;
    rax = (unsigned long long)NiTCBPosKey_Interpolate;
    *(unsigned long long*)DAT_14331e088 = rax;
    rax = (unsigned long long)NiTCBPosKey_InterpolateD1;
    *(unsigned long long*)DAT_14331e1a8 = rax;
    rax = (unsigned long long)NiTCBPosKey_InterpolateD2;
    *(unsigned long long*)DAT_14331e2c8 = rax;
    rax = (unsigned long long)NiTCBPosKey_Equal;
    *(unsigned long long*)DAT_14331e3e8 = rax;
    rax = (unsigned long long)NiTCBPosKey_FillDerivedVals;
    *(unsigned long long*)DAT_14331eaa8 = rax;
    rax = (unsigned long long)NiTCBPosKey_Insert;
    *(unsigned long long*)DAT_14331e868 = rax;
    *(unsigned char*)DAT_14331eb89 = 0x4cu;
    *(unsigned int*)NiTCBPosKeyautoloaderresult = 0x1u;
    return rax;
}
