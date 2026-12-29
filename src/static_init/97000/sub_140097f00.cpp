// name: StaticInit_BSTArray_143220b48  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141793400 for exit; used by sub_14060f410)
// Static-init thunk: construct two globals, then atexit(dtor_141793400) via tail call.
#include <windows.h>

extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141793400(void);
extern "C" char DAT_143220b48[];
extern "C" char DAT_143220b58[];

#include "call_noexcept.h"
#include "global_names.h"

extern "C" int sub_140097f00(void) {
  CallNoexcept(BSTArrayHeapAllocator_ctor, g_BNetLogin_Waiters);
  CallNoexcept(BSTArrayBase_ctor, g_BNetLogin_WaitersSize);
  return crt_atexit(dtor_141793400);
}
