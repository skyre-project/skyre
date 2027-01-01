// name: StaticInit_InitGlobals_143699BD0  // src: GUESS (confidence: low) (constructs two globals via sub_140ce0cb0/sub_140ce0970, then registers atexit dtor_1417c7360)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143699bd0[];
extern "C" void sub_1417c7360();

extern "C" void sub_14010a6c0() {
    static_object::Array(g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator, sub_1417c7360);
}
