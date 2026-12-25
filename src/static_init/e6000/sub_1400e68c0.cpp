// name: RegisterArrayAllocatorTable  // src: GUESS (confidence: low) (once-guarded XCU init stores allocator function pointers ArrayAlloc0x24, AllocCounted into global sl)
// sub_1400e68c0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiBezRotKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f440
extern "C" unsigned long long NiBezRotKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f550
extern "C" unsigned long long NiBezRotKey_CopyKey(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f5b0
extern "C" unsigned long long NiBezRotKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f5d0
extern "C" unsigned long long ArrayDeleteWithCookie_8f690(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f690
extern "C" unsigned long long NiBezRotKey_Insert(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f6e0
extern "C" unsigned long long NiBezRotKey_Interpolate(float, unsigned long long, unsigned long long, unsigned long long);  // 140f8f8c0
extern "C" unsigned long long NiBezRotKey_Equal(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f900
extern "C" unsigned long long NiBezRotKey_FillDerivedVals(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8f970
extern "C" char DAT_14331de70[];
extern "C" char DAT_14331df90[];
extern "C" char DAT_14331e0b0[];
extern "C" char DAT_14331e1d0[];
extern "C" char DAT_14331e2f0[];
extern "C" char DAT_14331e410[];
extern "C" char DAT_14331e530[];
extern "C" char DAT_14331e650[];
extern "C" char DAT_14331e770[];
extern "C" char DAT_14331e890[];
extern "C" char DAT_14331e9b0[];
extern "C" char DAT_14331ead0[];
extern "C" char DAT_14331eb8e[];
extern "C" char DAT_14331f040[];
extern "C" char DAT_14331f045[];

extern "C" unsigned long long sub_1400e68c0() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f045 == (unsigned char)0x0u) goto L_1400e68d2;
    rax = (unsigned int)(0);
    *(unsigned int*)NiBezRotKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e68d2:
    rax = (unsigned long long)NiBezRotKey_CreateFromStream;
    *(unsigned char*)DAT_14331f045 = 0x1u;
    *(unsigned long long*)DAT_14331de70 = rax;
    rcx = (unsigned long long)NiBezRotKey_Interpolate;
    rax = (unsigned long long)NiBezRotKey_SaveToStream;
    *(unsigned char*)DAT_14331eb8e = 0x24u;
    *(unsigned long long*)DAT_14331e9b0 = rax;
    rax = (unsigned long long)NiBezRotKey_CopyKey;
    *(unsigned long long*)DAT_14331e530 = rax;
    rax = (unsigned long long)NiBezRotKey_CreateArray;
    *(unsigned long long*)DAT_14331e650 = rax;
    rax = (unsigned long long)ArrayDeleteWithCookie_8f690;
    *(unsigned long long*)DAT_14331e770 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331df90 = rax;
    *(unsigned long long*)DAT_14331e1d0 = rax;
    *(unsigned long long*)DAT_14331e2f0 = rax;
    rax = (unsigned long long)NiBezRotKey_Equal;
    *(unsigned long long*)DAT_14331e410 = rax;
    rax = (unsigned long long)NiBezRotKey_FillDerivedVals;
    *(unsigned long long*)DAT_14331ead0 = rax;
    rax = (unsigned long long)NiBezRotKey_Insert;
    *(unsigned long long*)DAT_14331e890 = rax;
    *(unsigned long long*)DAT_14331e0b0 = rcx;
    *(unsigned int*)NiBezRotKeyautoloaderresult = 0x1u;
    return rax;
}
