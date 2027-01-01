// name: StaticInit_102000_RegisterGlobalsAtExit  // src: GUESS (confidence: low) (constructs two globals, then tail-calls atexit with a destructor; no Bethesda name evident)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143436288[];
extern "C" void sub_1417c2e10();

extern "C" void sub_140102bf0() {
    static_object::Array(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2, sub_1417c2e10);
}
