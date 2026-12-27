// name: StaticInit_BSTArray_143275768  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417b1170 for exit; used by BSTArrayHeapAllocator::Deallocate sub_140ce0ed0)
// sub_1400e4120: static init thunk; constructs two globals and registers their dtor via atexit.
#include "global_names.h"  // global names
extern "C" char DAT_143275768[];
extern "C" char DAT_143275778[];
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b1170(void);

#include "call_noexcept.h"

extern "C" int sub_1400e4120(void) {
    CallNoexcept(BSTArrayHeapAllocator_ctor, g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator);
    CallNoexcept(BSTArrayBase_ctor, g_Rumble_KillSDM_BSTArrayBase_4);
    return crt_atexit(dtor_1417b1170);
}
