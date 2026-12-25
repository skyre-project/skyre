// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three null-guarded releases of global holders, each followed by zeroing a dword and a flush call)
// Three guarded blocks: conditional sub_140ce0ed0 on each holder, zero its dword, then sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" long long DAT_143243060;
extern "C" long long DAT_143243048;
extern "C" long long DAT_143243030;
extern "C" int DAT_143243070;
extern "C" int DAT_143243058;
extern "C" int DAT_143243040;

extern "C" void sub_141798960() {
  try {
    if (ActorKill_GetEventSource_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate((void**)&ActorKill_GetEventSource_static_BSTArrayHeapAllocator_2);
      ActorKill_GetEventSource_static_BSTArrayBase_3 = 0;
    }
    BSTArrayHeapAllocator_dtor();
    if (ActorKill_GetEventSource_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&ActorKill_GetEventSource_static_BSTArrayHeapAllocator);
      ActorKill_GetEventSource_static_BSTArrayBase_2 = 0;
    }
    BSTArrayHeapAllocator_dtor();
    if (ActorKill_GetEventSource_static_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&ActorKill_GetEventSource_static_data);
      ActorKill_GetEventSource_static_BSTArrayBase = 0;
    }
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
