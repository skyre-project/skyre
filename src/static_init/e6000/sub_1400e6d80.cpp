// name: InitFunctionPointerTables  // src: GUESS (confidence: low) (one-shot guard byte, then stores nine function pointers into global slots and sets a completion flag)
// sub_1400e6d80 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long CreateCountedElementArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f91c70
extern "C" unsigned long long sub_140f91d80(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long sub_140f91de0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiStepBoolKey_AllocateKeyArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f91e00
extern "C" unsigned long long sub_140f91ec0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiStepBoolKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f91f10
extern "C" unsigned long long sub_140f920c0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiBoolKey_Equal_Thunk(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f92190
extern "C" unsigned long long EmptyFunction_921a0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f921a0
extern "C" char DAT_14331df18[];
extern "C" char DAT_14331e038[];
extern "C" char DAT_14331e158[];
extern "C" char DAT_14331e278[];
extern "C" char DAT_14331e398[];
extern "C" char DAT_14331e4b8[];
extern "C" char DAT_14331e5d8[];
extern "C" char DAT_14331e6f8[];
extern "C" char DAT_14331e818[];
extern "C" char DAT_14331e938[];
extern "C" char DAT_14331ea58[];
extern "C" char DAT_14331eb78[];
extern "C" char DAT_14331eba3[];
extern "C" char DAT_14331f074[];
extern "C" char DAT_14331f079[];

extern "C" unsigned long long sub_1400e6d80() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f079 == (unsigned char)0x0u) goto L_1400e6d92;
    rax = (unsigned int)(0);
    *(unsigned int*)NiStepBoolKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e6d92:
    rax = (unsigned long long)CreateCountedElementArray;
    *(unsigned char*)DAT_14331f079 = 0x1u;
    *(unsigned long long*)DAT_14331df18 = rax;
    rcx = (unsigned long long)sub_140f920c0;
    rax = (unsigned long long)sub_140f91d80;
    *(unsigned char*)DAT_14331eba3 = 0x8u;
    *(unsigned long long*)DAT_14331ea58 = rax;
    rax = (unsigned long long)sub_140f91de0;
    *(unsigned long long*)DAT_14331e5d8 = rax;
    rax = (unsigned long long)NiStepBoolKey_AllocateKeyArray;
    *(unsigned long long*)DAT_14331e6f8 = rax;
    rax = (unsigned long long)sub_140f91ec0;
    *(unsigned long long*)DAT_14331e818 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331e038 = rax;
    *(unsigned long long*)DAT_14331e278 = rax;
    *(unsigned long long*)DAT_14331e398 = rax;
    rax = (unsigned long long)NiBoolKey_Equal_Thunk;
    *(unsigned long long*)DAT_14331e4b8 = rax;
    rax = (unsigned long long)EmptyFunction_921a0;
    *(unsigned long long*)DAT_14331eb78 = rax;
    rax = (unsigned long long)NiStepBoolKey_Insert;
    *(unsigned long long*)DAT_14331e938 = rax;
    *(unsigned long long*)DAT_14331e158 = rcx;
    *(unsigned int*)NiStepBoolKeyautoloaderresult = 0x1u;
    return rax;
}
