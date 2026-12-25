// name: NiStream::InitElementHandlers  // src: GUESS (confidence: low) (once-guarded static init storing function pointers into a handler table; callees include AllocElemen)
// sub_1400e6720 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long NiBezFloatKey_CreateFromStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8db20
extern "C" unsigned long long NiBezFloatKey_SaveToStream(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8dd00
extern "C" unsigned long long sub_140f8de50(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long NiBezFloatKey_CreateArray(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8de70
extern "C" unsigned long long ArrayWithCountDelete(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8df30
extern "C" unsigned long long NiBezFloatKey_Insert(float, unsigned long long, unsigned long long, unsigned long long);  // 140f8df80
extern "C" unsigned long long sub_140f8e240(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long sub_140f8e280(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" unsigned long long EmptyFunction_8e2d0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f8e2d0
extern "C" char DAT_14331de10[];
extern "C" char DAT_14331df30[];
extern "C" char DAT_14331e050[];
extern "C" char DAT_14331e170[];
extern "C" char DAT_14331e290[];
extern "C" char DAT_14331e3b0[];
extern "C" char DAT_14331e4d0[];
extern "C" char DAT_14331e5f0[];
extern "C" char DAT_14331e710[];
extern "C" char DAT_14331e830[];
extern "C" char DAT_14331e950[];
extern "C" char DAT_14331ea70[];
extern "C" char DAT_14331eb82[];
extern "C" char DAT_14331f030[];
extern "C" char DAT_14331f035[];

extern "C" unsigned long long sub_1400e6720() {
    unsigned long long rax = 0, rcx = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331f035 == (unsigned char)0x0u) goto L_1400e6732;
    rax = (unsigned int)(0);
    *(unsigned int*)NiBezFloatKeyautoloaderresult = (unsigned int)rax;
    return rax;
L_1400e6732:
    rax = (unsigned long long)NiBezFloatKey_CreateFromStream;
    *(unsigned char*)DAT_14331f035 = 0x1u;
    *(unsigned long long*)DAT_14331de10 = rax;
    rcx = (unsigned long long)sub_140f8e240;
    rax = (unsigned long long)NiBezFloatKey_SaveToStream;
    *(unsigned char*)DAT_14331eb82 = 0x10u;
    *(unsigned long long*)DAT_14331e950 = rax;
    rax = (unsigned long long)sub_140f8de50;
    *(unsigned long long*)DAT_14331e4d0 = rax;
    rax = (unsigned long long)NiBezFloatKey_CreateArray;
    *(unsigned long long*)DAT_14331e5f0 = rax;
    rax = (unsigned long long)ArrayWithCountDelete;
    *(unsigned long long*)DAT_14331e710 = rax;
    rax = (unsigned int)(0);
    *(unsigned long long*)DAT_14331df30 = rax;
    *(unsigned long long*)DAT_14331e170 = rax;
    *(unsigned long long*)DAT_14331e290 = rax;
    rax = (unsigned long long)sub_140f8e280;
    *(unsigned long long*)DAT_14331e3b0 = rax;
    rax = (unsigned long long)EmptyFunction_8e2d0;
    *(unsigned long long*)DAT_14331ea70 = rax;
    rax = (unsigned long long)NiBezFloatKey_Insert;
    *(unsigned long long*)DAT_14331e830 = rax;
    *(unsigned long long*)DAT_14331e050 = rcx;
    *(unsigned int*)NiBezFloatKeyautoloaderresult = 0x1u;
    return rax;
}
