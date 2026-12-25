// name: InitFunctionPointerTables  // src: GUESS (confidence: low) (guarded one-time init writing about 15 function pointers and constants into globals)
// sub_1400e6cc0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiLinRotKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f915a0
extern "C" unsigned long long NiLinRotKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f916b0
extern "C" unsigned long long sub_140f91710(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiLinRotKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f91730
extern "C" unsigned long long DeleteArrayWithCookie_917f0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f917f0
extern "C" unsigned long long NiLinRotKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f91840
extern "C" unsigned long long NiRotKey_Interpolate_91a20(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f91a20
extern "C" unsigned long long sub_140f91a40(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiColorKey_equals_Thunk_91b30(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f91b30
extern "C" char DAT_14331de68[];
extern "C" char DAT_14331df88[];
extern "C" char DAT_14331e0a8[];
extern "C" char DAT_14331e1c8[];
extern "C" char DAT_14331e2e8[];
extern "C" char DAT_14331e408[];
extern "C" char DAT_14331e528[];
extern "C" char DAT_14331e648[];
extern "C" char DAT_14331e768[];
extern "C" char DAT_14331e888[];
extern "C" char DAT_14331e9a8[];
extern "C" char DAT_14331eac8[];
extern "C" char DAT_14331eb8d[];
extern "C" char DAT_14331f06c[];
extern "C" char DAT_14331f071[];

extern "C" unsigned long long sub_1400e6cc0() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f071 == (unsigned char)0x0u) goto L_1400e6cd2;
    rax = (unsigned int)(0);
    *(unsigned int*)NiLinRotKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e6cd2:
    rax = (unsigned long long)NiLinRotKey_CreateFromStream;
    *(unsigned char*)DAT_14331f071 = 0x1u;
    *(unsigned long long*)DAT_14331de68 = rax;
    rcx = (unsigned long long)NiRotKey_Interpolate_91a20;
    rax = (unsigned long long)NiLinRotKey_SaveToStream;
    *(unsigned char*)DAT_14331eb8d = 0x14u;
    *(unsigned long long*)DAT_14331e9a8 = rax;
    rax = (unsigned long long)sub_140f91710;
    *(unsigned long long*)DAT_14331e528 = rax;
    rax = (unsigned long long)NiLinRotKey_CreateArray;
    *(unsigned long long*)DAT_14331e648 = rax;
    rax = (unsigned long long)DeleteArrayWithCookie_917f0;
    *(unsigned long long*)DAT_14331e768 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331df88 = rax;
    *(unsigned long long*)DAT_14331e1c8 = rax;
    *(unsigned long long*)DAT_14331e2e8 = rax;
    rax = (unsigned long long)NiColorKey_equals_Thunk_91b30;
    *(unsigned long long*)DAT_14331e408 = rax;
    rax = (unsigned long long)sub_140f91a40;
    *(unsigned long long*)DAT_14331eac8 = rax;
    rax = (unsigned long long)NiLinRotKey_Insert;
    *(unsigned long long*)DAT_14331e888 = rax;
    *(unsigned long long*)DAT_14331e0a8 = rcx;
    *(unsigned int*)NiLinRotKeyautoloaderresult = 0x1u;
    return rax;
}
