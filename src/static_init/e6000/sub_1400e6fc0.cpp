// name: InitFunctionPointerTable  // src: GUESS (confidence: low) (guard flag, stores 13 function pointers into globals, sets count 0x10 and init-done flag)
// sub_1400e6fc0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiStepPosKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93010
extern "C" unsigned long long NiStepPosKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93120
extern "C" unsigned long long sub_140f93180(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiStepPosKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f931a0
extern "C" unsigned long long ArrayDeleteWithCookie_93260(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93260
extern "C" unsigned long long NiStepPosKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f932b0
extern "C" unsigned long long ReturnZero_93490(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93490
extern "C" unsigned long long NiStepPosKey_Interpolate(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f934a0
extern "C" unsigned long long NiStepPosKey_InterpolateD1(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f934f0
extern "C" unsigned long long NiStepPosKey_GetSecondDerivative(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93530
extern "C" unsigned long long NiPosKey_Equal_Thunk_93610(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93610
extern "C" unsigned long long EmptyFunction_93620(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f93620
extern "C" char DAT_14331de58[];
extern "C" char DAT_14331df78[];
extern "C" char DAT_14331e098[];
extern "C" char DAT_14331e1b8[];
extern "C" char DAT_14331e2d8[];
extern "C" char DAT_14331e3f8[];
extern "C" char DAT_14331e518[];
extern "C" char DAT_14331e638[];
extern "C" char DAT_14331e758[];
extern "C" char DAT_14331e878[];
extern "C" char DAT_14331e998[];
extern "C" char DAT_14331eab8[];
extern "C" char DAT_14331eb8b[];
extern "C" char DAT_14331f08c[];
extern "C" char DAT_14331f091[];

extern "C" unsigned long long sub_1400e6fc0() {
    unsigned long long rax = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f091 == (unsigned char)0x0u) goto L_1400e6fd4;
    *(unsigned int*)NiStepPosKeyautoloaderresult = 0x0u;
    return rax;
L_1400e6fd4:
    rax = (unsigned long long)NiStepPosKey_CreateFromStream;
    *(unsigned char*)DAT_14331f091 = 0x1u;
    *(unsigned long long*)DAT_14331de58 = rax;
    rax = (unsigned long long)NiStepPosKey_SaveToStream;
    *(unsigned long long*)DAT_14331e998 = rax;
    rax = (unsigned long long)sub_140f93180;
    *(unsigned long long*)DAT_14331e518 = rax;
    rax = (unsigned long long)NiStepPosKey_CreateArray;
    *(unsigned long long*)DAT_14331e638 = rax;
    rax = (unsigned long long)ArrayDeleteWithCookie_93260;
    *(unsigned long long*)DAT_14331e758 = rax;
    rax = (unsigned long long)ReturnZero_93490;
    *(unsigned long long*)DAT_14331df78 = rax;
    rax = (unsigned long long)NiStepPosKey_Interpolate;
    *(unsigned long long*)DAT_14331e098 = rax;
    rax = (unsigned long long)NiStepPosKey_InterpolateD1;
    *(unsigned long long*)DAT_14331e1b8 = rax;
    rax = (unsigned long long)NiStepPosKey_GetSecondDerivative;
    *(unsigned long long*)DAT_14331e2d8 = rax;
    rax = (unsigned long long)NiPosKey_Equal_Thunk_93610;
    *(unsigned long long*)DAT_14331e3f8 = rax;
    rax = (unsigned long long)EmptyFunction_93620;
    *(unsigned long long*)DAT_14331eab8 = rax;
    rax = (unsigned long long)NiStepPosKey_Insert;
    *(unsigned long long*)DAT_14331e878 = rax;
    *(unsigned char*)DAT_14331eb8b = 0x10u;
    *(unsigned int*)NiStepPosKeyautoloaderresult = 0x1u;
    return rax;
}
