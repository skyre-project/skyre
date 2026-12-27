// name: StaticInit_BSTArray_143275738  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417b11c0 for exit; used by BSTArrayHeapAllocator::Deallocate sub_140ce0ed0)
// sub_1400e4160: static init thunk; constructs two globals, registers dtor via atexit
#include "global_names.h"  // global names
extern "C" char DAT_143275738[];
extern "C" char DAT_143275748[];
extern "C" void dtor_1417b11c0(void);
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

#include "call_noexcept.h"

extern "C" int sub_1400e4160(void) {
  CallNoexcept(BSTArrayHeapAllocator_ctor, g_Rumble_Update_BSTArrayHeapAllocator_2);
  CallNoexcept(BSTArrayBase_ctor, g_Rumble_KillSDM_BSTArrayBase_2);
  return crt_atexit(dtor_1417b11c0);
}
