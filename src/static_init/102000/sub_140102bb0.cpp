// name: InitStaticGlobals_102000  // src: GUESS (confidence: low) (constructs two globals via sub_140ce0cb0/sub_140ce0970, then registers dtor with atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143436270[];
extern "C" void AtExit_CullingJobArrays();  // 1417c2d90

extern "C" void sub_140102bb0() {
    static_object::Array(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator, AtExit_CullingJobArrays);
}
