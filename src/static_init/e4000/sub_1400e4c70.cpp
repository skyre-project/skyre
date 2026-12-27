// name: StaticInit_BSResource_BSTArray_14331b418  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417b1af0 for exit; used by BSResource::CreateResourceRecord sub_140ec5cf0)
// sub_1400e4c70: static-init thunk; runs two global ctors then atexit(dtor_1417b1af0).
#include "global_names.h"  // global names
extern "C" char DAT_14331b418[];
extern "C" char DAT_14331b428[];
extern "C" void BSTArray_Destroy_BSTArray_On(void);  // 1417b1af0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

#include "call_noexcept.h"

extern "C" int sub_1400e4c70(void) {
    CallNoexcept(BSTArrayHeapAllocator_ctor, g_BSResource_ParseCommaListItems_BSTArrayHeapAllocator);
    CallNoexcept(BSTArrayBase_ctor, g_BSResource_CreateResourceRecord_BSTArrayBase);
    return crt_atexit(BSTArray_Destroy_BSTArray_On);
}
