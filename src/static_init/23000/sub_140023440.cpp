// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (stores a data address into a global, then calls atexit with sub_14174dc40 as the teardown)
// sub_140023440 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long crt_atexit(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1415a7930
extern "C" unsigned long long hkpEntityListener_dtor_4dc40(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 14174dc40
extern "C" char DAT_14209e320[];
extern "C" char DAT_1431e0b60[];

extern "C" unsigned long long sub_140023440() {
    unsigned long long r8 = 0, r9 = 0, rax = 0, rcx = 0, rdx = 0;
    rax = (unsigned long long)g_RagdollFurnitureListener;
    rcx = (unsigned long long)hkpEntityListener_dtor_4dc40;
    *(unsigned long long*)g_pRagdollFurnitureListener = rax;
    return crt_atexit(rcx, rdx, r8, r9);
}
