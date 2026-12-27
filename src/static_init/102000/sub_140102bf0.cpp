// name: StaticInit_102000_RegisterGlobalsAtExit  // src: GUESS (confidence: low) (constructs two globals, then tail-calls atexit with a destructor; no Bethesda name evident)
// sub_140102bf0: static-init thunk. Constructs two globals, then tail-calls atexit(dtor).
#include "global_names.h"  // global names
extern "C" char DAT_143436288[];
extern "C" char DAT_143436298[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c2e10(void);

#include "call_noexcept.h"

extern "C" int sub_140102bf0() {
  CallNoexcept(BSTArrayHeapAllocator_ctor, g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2);
  CallNoexcept(BSTArrayBase_ctor, DAT_143436298);
  return crt_atexit(dtor_1417c2e10);
}
