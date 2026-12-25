// name: InitStaticFunctionTable  // src: GUESS (confidence: low) (one-shot CRT initialiser that stores about 15 function pointers into global slots, guarded by a flag)
// sub_1400e7300 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiTCBRotKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f95cd0
extern "C" unsigned long long NiTCBRotKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f95f10
extern "C" unsigned long long NiTCBRotKey_CopyKey(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f960d0
extern "C" unsigned long long NiTCBRotKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f96110
extern "C" unsigned long long VectorDeletingDtor(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f961d0
extern "C" unsigned long long NiTCBRotKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f96220
extern "C" unsigned long long NiTCBRotKey_Interpolate(float, unsigned long long, unsigned long long, unsigned long long);  // 140f96400
extern "C" unsigned long long sub_140f96440(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiQuatKeyArray_ComputeTCBTangents(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f964c0
extern "C" char DAT_14331de78[];
extern "C" char DAT_14331df98[];
extern "C" char DAT_14331e0b8[];
extern "C" char DAT_14331e1d8[];
extern "C" char DAT_14331e2f8[];
extern "C" char DAT_14331e418[];
extern "C" char DAT_14331e538[];
extern "C" char DAT_14331e658[];
extern "C" char DAT_14331e778[];
extern "C" char DAT_14331e898[];
extern "C" char DAT_14331e9b8[];
extern "C" char DAT_14331ead8[];
extern "C" char DAT_14331eb8f[];
extern "C" char DAT_14331f0ac[];
extern "C" char DAT_14331f0b1[];

extern "C" unsigned long long sub_1400e7300() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f0b1 == (unsigned char)0x0u) goto L_1400e7312;
    rax = (unsigned int)(0);
    *(unsigned int*)NiTCBRotKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e7312:
    rax = (unsigned long long)NiTCBRotKey_CreateFromStream;
    *(unsigned char*)DAT_14331f0b1 = 0x1u;
    *(unsigned long long*)DAT_14331de78 = rax;
    rcx = (unsigned long long)NiTCBRotKey_Interpolate;
    rax = (unsigned long long)NiTCBRotKey_SaveToStream;
    *(unsigned char*)DAT_14331eb8f = 0x40u;
    *(unsigned long long*)DAT_14331e9b8 = rax;
    rax = (unsigned long long)NiTCBRotKey_CopyKey;
    *(unsigned long long*)DAT_14331e538 = rax;
    rax = (unsigned long long)NiTCBRotKey_CreateArray;
    *(unsigned long long*)DAT_14331e658 = rax;
    rax = (unsigned long long)VectorDeletingDtor;
    *(unsigned long long*)DAT_14331e778 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331df98 = rax;
    *(unsigned long long*)DAT_14331e1d8 = rax;
    *(unsigned long long*)DAT_14331e2f8 = rax;
    rax = (unsigned long long)sub_140f96440;
    *(unsigned long long*)DAT_14331e418 = rax;
    rax = (unsigned long long)NiQuatKeyArray_ComputeTCBTangents;
    *(unsigned long long*)DAT_14331ead8 = rax;
    rax = (unsigned long long)NiTCBRotKey_Insert;
    *(unsigned long long*)DAT_14331e898 = rax;
    *(unsigned long long*)DAT_14331e0b8 = rcx;
    *(unsigned int*)NiTCBRotKeyautoloaderresult = 0x1u;
    return rax;
}
