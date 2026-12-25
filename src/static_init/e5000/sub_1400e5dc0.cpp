// name: InitStaticFunctionPointerTable  // src: GUESS (confidence: low) (one-time guard flag, then stores eight sub_140f6* function pointers into global slots, sets init fla)
// sub_1400e5dc0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long ReturnZero_6eb70(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6eb70
extern "C" unsigned long long EmptyFunction_6ebe0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6ebe0
extern "C" unsigned long long EmptyFunction_6ec50(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6ec50
extern "C" unsigned long long NiFloatKey_Equal(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6ec60
extern "C" unsigned long long EmptyFunction_6eef0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6eef0
extern "C" unsigned long long ReturnZero_6ef00(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6ef00
extern "C" unsigned long long EmptyFunction_6ef10(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6ef10
extern "C" unsigned long long EmptyFunction_6ef20(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6ef20
extern "C" char DAT_14331de00[];
extern "C" char DAT_14331df20[];
extern "C" char DAT_14331e040[];
extern "C" char DAT_14331e160[];
extern "C" char DAT_14331e280[];
extern "C" char DAT_14331e3a0[];
extern "C" char DAT_14331e4c0[];
extern "C" char DAT_14331e5e0[];
extern "C" char DAT_14331e700[];
extern "C" char DAT_14331e820[];
extern "C" char DAT_14331e940[];
extern "C" char DAT_14331ea60[];
extern "C" char DAT_14331eb80[];
extern "C" char DAT_14331eccc[];
extern "C" char DAT_14331ecd1[];

extern "C" unsigned long long sub_1400e5dc0() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331ecd1 == (unsigned char)0x0u) goto L_1400e5dd2;
    rax = (unsigned int)(0);
    *(unsigned int*)NiFloatKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e5dd2:
    rax = (unsigned long long)ReturnZero_6eb70;
    *(unsigned char*)DAT_14331ecd1 = 0x1u;
    *(unsigned long long*)g_NiUVData_LoadBinary_data = rax;
    rcx = (unsigned long long)EmptyFunction_6ec50;
    rax = (unsigned long long)EmptyFunction_6ebe0;
    *(unsigned long long*)NiAnimationKey_ms_interps = rcx;
    *(unsigned long long*)NiAnimationKey_ms_saves = rax;
    rcx = (unsigned long long)NiFloatKey_Equal;
    rax = (unsigned long long)EmptyFunction_6eef0;
    *(unsigned long long*)NiAnimationKey_ms_equals = rcx;
    *(unsigned long long*)g_NiEulerRotKey_Copy_data = rax;
    rcx = (unsigned long long)EmptyFunction_6ef20;
    rax = (unsigned long long)ReturnZero_6ef00;
    *(unsigned char*)NiAnimationKey_ms_keysizes = 0x8u;
    *(unsigned long long*)g_NiEulerRotKey_Copy_data_2 = rax;
    rax = (unsigned long long)EmptyFunction_6ef10;
    *(unsigned long long*)NiAnimationKey_ms_deletes = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331df20 = rax;
    *(unsigned long long*)DAT_14331e160 = rax;
    *(unsigned long long*)DAT_14331e280 = rax;
    *(unsigned long long*)NiAnimationKey_ms_inserts = rax;
    *(unsigned long long*)NiAnimationKey_ms_fillderived = rcx;
    *(unsigned int*)NiFloatKeyautoloaderresult = 0x1u;
    return rax;
}
