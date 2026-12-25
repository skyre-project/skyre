// name: InitStaticFunctionTable  // src: GUESS (confidence: low) (one-time guard flag, then stores function pointers into global table slots and sets a done flag)
// sub_1400e6a60 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiLinColorKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f901d0
extern "C" unsigned long long NiLinColorKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f902e0
extern "C" unsigned long long sub_140f90340(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiLinColorKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90360
extern "C" unsigned long long DeleteArrayWithCookie_90420(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90420
extern "C" unsigned long long NiLinColorKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f90470
extern "C" unsigned long long NiLinColorKey_Interpolate(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f90640
extern "C" unsigned long long sub_140f90710(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" char DAT_14331de98[];
extern "C" char DAT_14331dfb8[];
extern "C" char DAT_14331e0d8[];
extern "C" char DAT_14331e1f8[];
extern "C" char DAT_14331e318[];
extern "C" char DAT_14331e438[];
extern "C" char DAT_14331e558[];
extern "C" char DAT_14331e678[];
extern "C" char DAT_14331e798[];
extern "C" char DAT_14331e8b8[];
extern "C" char DAT_14331e9d8[];
extern "C" char DAT_14331eaf8[];
extern "C" char DAT_14331eb93[];
extern "C" char DAT_14331f054[];
extern "C" char DAT_14331f059[];

extern "C" unsigned long long sub_1400e6a60() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f059 == (unsigned char)0x0u) goto L_1400e6a72;
    rax = (unsigned int)(0);
    *(unsigned int*)NiLinColorKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e6a72:
    rax = (unsigned long long)NiLinColorKey_CreateFromStream;
    *(unsigned char*)DAT_14331f059 = 0x1u;
    *(unsigned long long*)DAT_14331de98 = rax;
    rcx = (unsigned long long)NiLinColorKey_Interpolate;
    rax = (unsigned long long)NiLinColorKey_SaveToStream;
    *(unsigned long long*)DAT_14331e0d8 = rcx;
    *(unsigned long long*)DAT_14331e9d8 = rax;
    rcx = (unsigned long long)sub_140f90710;
    rax = (unsigned long long)sub_140f90340;
    *(unsigned char*)DAT_14331eb93 = 0x14u;
    *(unsigned long long*)DAT_14331e558 = rax;
    rax = (unsigned long long)NiLinColorKey_CreateArray;
    *(unsigned long long*)DAT_14331e678 = rax;
    rax = (unsigned long long)DeleteArrayWithCookie_90420;
    *(unsigned long long*)DAT_14331e798 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331dfb8 = rax;
    *(unsigned long long*)DAT_14331e1f8 = rax;
    *(unsigned long long*)DAT_14331e318 = rax;
    *(unsigned long long*)DAT_14331eaf8 = rax;
    rax = (unsigned long long)NiLinColorKey_Insert;
    *(unsigned long long*)DAT_14331e8b8 = rax;
    *(unsigned long long*)DAT_14331e438 = rcx;
    *(unsigned int*)NiLinColorKeyautoloaderresult = 0x1u;
    return rax;
}
