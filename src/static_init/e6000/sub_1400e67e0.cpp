// name: InitCurveFunctionTable  // src: GUESS (confidence: low) (guarded .CRT$XCU init writes 15 function pointers into global slots, one callee is CubicSegment::Der)
// sub_1400e67e0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiBezPosKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8e4e0
extern "C" unsigned long long NiBezPosKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8e630
extern "C" unsigned long long NiBezPosKey_Copy(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8e6e0
extern "C" unsigned long long NiBezPosKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8e750
extern "C" unsigned long long DeleteArrayWithCountHeader(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8e810
extern "C" unsigned long long NiBezPosKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f8e860
extern "C" unsigned long long sub_140f8ed20(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiBezPosKey_Interpolate(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8ef40
extern "C" unsigned long long NiBezPosKey_InterpolateD1(float, unsigned long long, unsigned long long, unsigned long long);  // 140f8efc0
extern "C" unsigned long long NiBezPosKey_InterpolateD2(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f050
extern "C" unsigned long long NiBezPosKey_Equal(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f0b0
extern "C" unsigned long long ComputeHermiteSplineCoefficients(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f130
extern "C" char DAT_14331de40[];
extern "C" char DAT_14331df60[];
extern "C" char DAT_14331e080[];
extern "C" char DAT_14331e1a0[];
extern "C" char DAT_14331e2c0[];
extern "C" char DAT_14331e3e0[];
extern "C" char DAT_14331e500[];
extern "C" char DAT_14331e620[];
extern "C" char DAT_14331e740[];
extern "C" char DAT_14331e860[];
extern "C" char DAT_14331e980[];
extern "C" char DAT_14331eaa0[];
extern "C" char DAT_14331eb88[];
extern "C" char DAT_14331f038[];
extern "C" char DAT_14331f03d[];

extern "C" unsigned long long sub_1400e67e0() {
    unsigned long long rax = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f03d == (unsigned char)0x0u) goto L_1400e67f4;
    *(unsigned int*)NiBezPosKeyautoloaderresult = 0x0u;
    return rax;
L_1400e67f4:
    rax = (unsigned long long)NiBezPosKey_CreateFromStream;
    *(unsigned char*)DAT_14331f03d = 0x1u;
    *(unsigned long long*)DAT_14331de40 = rax;
    rax = (unsigned long long)NiBezPosKey_SaveToStream;
    *(unsigned long long*)DAT_14331e980 = rax;
    rax = (unsigned long long)NiBezPosKey_Copy;
    *(unsigned long long*)DAT_14331e500 = rax;
    rax = (unsigned long long)NiBezPosKey_CreateArray;
    *(unsigned long long*)DAT_14331e620 = rax;
    rax = (unsigned long long)DeleteArrayWithCountHeader;
    *(unsigned long long*)DAT_14331e740 = rax;
    rax = (unsigned long long)sub_140f8ed20;
    *(unsigned long long*)DAT_14331df60 = rax;
    rax = (unsigned long long)NiBezPosKey_Interpolate;
    *(unsigned long long*)DAT_14331e080 = rax;
    rax = (unsigned long long)NiBezPosKey_InterpolateD1;
    *(unsigned long long*)DAT_14331e1a0 = rax;
    rax = (unsigned long long)NiBezPosKey_InterpolateD2;
    *(unsigned long long*)DAT_14331e2c0 = rax;
    rax = (unsigned long long)NiBezPosKey_Equal;
    *(unsigned long long*)DAT_14331e3e0 = rax;
    rax = (unsigned long long)ComputeHermiteSplineCoefficients;
    *(unsigned long long*)DAT_14331eaa0 = rax;
    rax = (unsigned long long)NiBezPosKey_Insert;
    *(unsigned long long*)DAT_14331e860 = rax;
    *(unsigned char*)DAT_14331eb88 = 0x40u;
    *(unsigned int*)NiBezPosKeyautoloaderresult = 0x1u;
    return rax;
}
