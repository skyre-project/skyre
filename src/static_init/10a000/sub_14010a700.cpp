// name: _GLOBAL__sub_I_10a000  // src: GUESS (confidence: medium) (static-init thunk: two global ctor calls, then atexitdtor registration)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143699be8[];
extern "C" void ReleaseStaticEntryTable();

extern "C" void sub_14010a700() {
    static_object::Array(g_ReleaseStaticEntryTable_BSTArrayHeapAllocator, ReleaseStaticEntryTable);
}
