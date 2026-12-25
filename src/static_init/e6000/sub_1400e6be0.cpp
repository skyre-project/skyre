// name: RegisterFunctionPointerTable  // src: GUESS (confidence: low) (guard byte set once, then 13 function addresses stored into globals, flag dword set to 1)
// sub_1400e6be0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiLinPosKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90e40
extern "C" unsigned long long NiLinPosKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90f50
extern "C" unsigned long long sub_140f90fb0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiLinPosKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90fd0
extern "C" unsigned long long ArrayDeleteWithCookie_91090(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f91090
extern "C" unsigned long long NiLinPosKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f910e0
extern "C" unsigned long long ReturnZero_912c0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f912c0
extern "C" unsigned long long NiLinPosKey_Interpolate(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f912d0
extern "C" unsigned long long NiLinPosKey_InterpolateD1(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f91330
extern "C" unsigned long long NiLinPosKey_GetSecondDerivative(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f91370
extern "C" unsigned long long NiPosKey_Equal_Thunk_91450(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f91450
extern "C" unsigned long long EmptyFunction_91460(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f91460
extern "C" char DAT_14331de38[];
extern "C" char DAT_14331df58[];
extern "C" char DAT_14331e078[];
extern "C" char DAT_14331e198[];
extern "C" char DAT_14331e2b8[];
extern "C" char DAT_14331e3d8[];
extern "C" char DAT_14331e4f8[];
extern "C" char DAT_14331e618[];
extern "C" char DAT_14331e738[];
extern "C" char DAT_14331e858[];
extern "C" char DAT_14331e978[];
extern "C" char DAT_14331ea98[];
extern "C" char DAT_14331eb87[];
extern "C" char DAT_14331f064[];
extern "C" char DAT_14331f069[];

extern "C" unsigned long long sub_1400e6be0() {
    unsigned long long rax = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f069 == (unsigned char)0x0u) goto L_1400e6bf4;
    *(unsigned int*)NiLinPosKeyautoloaderresult = 0x0u;
    return rax;
L_1400e6bf4:
    rax = (unsigned long long)NiLinPosKey_CreateFromStream;
    *(unsigned char*)DAT_14331f069 = 0x1u;
    *(unsigned long long*)DAT_14331de38 = rax;
    rax = (unsigned long long)NiLinPosKey_SaveToStream;
    *(unsigned long long*)DAT_14331e978 = rax;
    rax = (unsigned long long)sub_140f90fb0;
    *(unsigned long long*)DAT_14331e4f8 = rax;
    rax = (unsigned long long)NiLinPosKey_CreateArray;
    *(unsigned long long*)DAT_14331e618 = rax;
    rax = (unsigned long long)ArrayDeleteWithCookie_91090;
    *(unsigned long long*)DAT_14331e738 = rax;
    rax = (unsigned long long)ReturnZero_912c0;
    *(unsigned long long*)DAT_14331df58 = rax;
    rax = (unsigned long long)NiLinPosKey_Interpolate;
    *(unsigned long long*)DAT_14331e078 = rax;
    rax = (unsigned long long)NiLinPosKey_InterpolateD1;
    *(unsigned long long*)DAT_14331e198 = rax;
    rax = (unsigned long long)NiLinPosKey_GetSecondDerivative;
    *(unsigned long long*)DAT_14331e2b8 = rax;
    rax = (unsigned long long)NiPosKey_Equal_Thunk_91450;
    *(unsigned long long*)DAT_14331e3d8 = rax;
    rax = (unsigned long long)EmptyFunction_91460;
    *(unsigned long long*)DAT_14331ea98 = rax;
    rax = (unsigned long long)NiLinPosKey_Insert;
    *(unsigned long long*)DAT_14331e858 = rax;
    *(unsigned char*)DAT_14331eb87 = 0x10u;
    *(unsigned int*)NiLinPosKeyautoloaderresult = 0x1u;
    return rax;
}
