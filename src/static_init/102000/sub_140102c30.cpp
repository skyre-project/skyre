// name: InitStaticGlobals_102000  // src: GUESS (confidence: medium) (constructs two globals via sub_140ce0cb0/sub_140ce0970, then registers dtor with atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1434362a0[];
extern "C" void BSTArray_dtor_c2e20();  // 1417c2e20

extern "C" void sub_140102c30() {
    static_object::Array(g_pBSCullingProcess, BSTArray_dtor_c2e20);
}
