// name: StaticInit_ConstructPairAndAtexit  // src: GUESS (confidence: medium) (constructs two globals in place via sub_140ce0cb0 and sub_140ce0970, then registers sub_14174c4f0 wi)
// Static-initializer thunk (two-ctor form): two in-place sub-object ctors, then atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOPs.
// VA 0x140020e30, 55 bytes.
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void* obj);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_14174c4f0();
extern "C" void* DAT_1431e0780;
extern "C" void* DAT_1431e0790;

extern "C" void sub_140020e30() {
  try { BSTArrayHeapAllocator_ctor(&g_TESQuest_FillRefAlias_BSTArrayHeapAllocator); } catch (...) { throw; }
  try { BSTArrayBase_ctor(&g_ShutdownStaticEntryTable_BSTArrayBase); } catch (...) { throw; }
  crt_atexit(sub_14174c4f0);
}
