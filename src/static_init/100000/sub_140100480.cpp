// name: StaticInit_BSTArray_1433d49e8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417c17f0 for exit; used by BSLightingShaderProperty_FindOrAddVector3 sub_14151c2c0)
// Static initializer thunk: construct DAT_1433d49e8 and DAT_1433d49f8, then atexit(dtor_1417c17f0).
#include "global_names.h"  // global names
extern "C" char DAT_1433d49e8[];
extern "C" char DAT_1433d49f8[];
extern "C" void dtor_1417c17f0(void);
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

#include "call_noexcept.h"

extern "C" int sub_140100480() {
    CallNoexcept(BSTArrayHeapAllocator_ctor, g_BSLightingShaderProperty_AddToDebugTintTable_BSTArrayHeapAllocator);
    CallNoexcept(BSTArrayBase_ctor, g_CleanupStaticInitGlobals_BSTArrayBase);
    return crt_atexit(dtor_1417c17f0);
}
