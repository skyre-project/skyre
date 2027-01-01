// name: BSPlatform_DispatchEntries_Init  // src: GUESS (confidence: medium) (static initialiser; both globals used only by BSPlatform::DispatchToMatchingEntries; atexit dtor releases them)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143210e98[];
extern "C" void BSTArray_dtor_91530();  // 141791530

extern "C" void sub_140091bc0() {
    static_object::Array(g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator, BSTArray_dtor_91530);
}
