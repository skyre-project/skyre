// name: StaticInit_91000_Globals  // src: GUESS (confidence: medium) (runs two file-scope object ctors in sequence, then atexit-registers their combined dtor stub)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143210e18[];
extern "C" void sub_141791120();

extern "C" void sub_140091770() {
    static_object::Array(g_FormArray_ReleaseGlobalEntries_BSTArrayHeapAllocator, sub_141791120);
}
