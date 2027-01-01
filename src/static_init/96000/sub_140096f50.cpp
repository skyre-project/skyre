// name: StaticInitializer_96000  // src: GUESS (confidence: medium) (Compiler-generated thunk constructing two adjacent globals in order, then atexitdtor, in a static_in)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143211b98[];
extern "C" void ReleaseGlobalObjectTable();  // 141792b20

extern "C" void sub_140096f50() {
    static_object::Array(g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator, ReleaseGlobalObjectTable);
}
