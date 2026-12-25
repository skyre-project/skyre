// name: InitStaticVectorConstants  // src: GUESS (confidence: low) (static initialiser copies two 16-byte vectors and one 4-byte value between data globals; purpose unc)
// sub_1400b4140 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_143255c80[];
extern "C" char DAT_143255c90[];
extern "C" char DAT_143255ca0[];
extern "C" char DAT_14331c480[];
extern "C" char DAT_14331c490[];
extern "C" char DAT_14331c4a0[];

extern "C" unsigned long long sub_1400b4140() {
    u64 rax = 0;
    X16 xmm0 = {}, xmm1 = {};
    xmm0 = *(X16*)g_TESObjectBOOK_Activate_vector;
    rax = (unsigned int)(*(unsigned int*)g_TESObjectBOOK_Activate_int);
    xmm1 = *(X16*)g_TESObjectBOOK_Activate_vector_2;
    *(unsigned int*)g_BookMenu_int_2 = (unsigned int)rax;
    *(X16*)g_BookMenu_vector = xmm0;
    *(X16*)g_BookMenu_vector_2 = xmm1;
    return rax;
}
