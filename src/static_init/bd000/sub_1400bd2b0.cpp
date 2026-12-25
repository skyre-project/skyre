// name: InitStaticGlobals_bd000  // src: GUESS (confidence: medium) (placement-news three globals, constructs adjacent globals, then registers one dtor via atexit)
// Static-initializer thunk (placement-new triple-pair form): three times, constructs a global in place
// via placement new (ctor = sub_140ce0cb0; the placement-delete unwind slot spills the pointer) and then
// constructs the adjacent global with sub_140ce0970; finally queues one dtor via atexit.
// VA 0x1400bd2b0, 122 bytes.
// Local noexcept placement forms (the unwind path of the placement new keeps the pointer slot).
#include "global_names.h"  // global names
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
inline void operator delete(void*, void*) noexcept {}
extern "C" void BSTArrayHeapAllocator_ctor(void* obj);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_1417a9640();
extern "C" char DAT_1432584a0[];
extern "C" char DAT_1432584b0[];
extern "C" char DAT_1432584b8[];
extern "C" char DAT_1432584c8[];
extern "C" char DAT_1432584d0[];
extern "C" char DAT_1432584e0[];

struct T1 { T1() { BSTArrayHeapAllocator_ctor(this); } };

extern "C" void sub_1400bd2b0() {
  new (g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator) T1;
  try { BSTArrayBase_ctor(g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase); } catch (...) { throw; }
  new (g_PreloadTextureStreams_BSTArrayHeapAllocator) T1;
  try { BSTArrayBase_ctor(g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase_2); } catch (...) { throw; }
  new (g_RaceSexMenu_PrecacheHeadPartData_BSTArrayHeapAllocator) T1;
  try { BSTArrayBase_ctor(g_RaceSexMenu_BSTArrayBase); } catch (...) { throw; }
  crt_atexit(dtor_1417a9640);
}
