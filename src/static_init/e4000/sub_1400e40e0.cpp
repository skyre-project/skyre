// name: InitStatics_e4000  // src: GUESS (confidence: low) (constructs two static globals via sub_140ce0cb0/sub_140ce0970, then registers dtor_1417b1120 with at)
// Init two statics via sub_140ce0cb0/sub_140ce0970, then tail-register an atexit dtor.
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_143275720[];
extern "C" char DAT_143275730[];
extern "C" void dtor_1417b1120(void);

#include "call_noexcept.h"

extern "C" int sub_1400e40e0() {
  CallNoexcept(BSTArrayHeapAllocator_ctor, g_Rumble_Update_BSTArrayHeapAllocator);
  CallNoexcept(BSTArrayBase_ctor, g_Rumble_KillSDM_BSTArrayBase);
  return crt_atexit(dtor_1417b1120);
}
