// name: ReleaseStaticSingletons  // src: GUESS (confidence: low) (three guarded release-and-zero blocks on global slots and companion dwords, in a static-init folder)
// sub_14179b960: conditionally release three singleton slots and reset their companion dwords.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143245280;
extern "C" void* DAT_143245268;
extern "C" void* DAT_143245250;
extern "C" int DAT_143245290;
extern "C" int DAT_143245278;
extern "C" int DAT_143245260;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14179b960() {
  if (GetActorStaticTables_static_BSTArrayHeapAllocator_2) {
    BSTArrayHeapAllocator_Deallocate((void**)&GetActorStaticTables_static_BSTArrayHeapAllocator_2);
    GetActorStaticTables_static_BSTArrayBase_3 = 0;
  }
  BSTArrayBase_dtor_e0ca0(&GetActorStaticTables_static_BSTArrayBase_3);
  BSTArrayHeapAllocator_dtor(&GetActorStaticTables_static_BSTArrayHeapAllocator_2);

  if (GetActorStaticTables_static_BSTArrayHeapAllocator) {
    BSTArrayHeapAllocator_Deallocate((void**)&GetActorStaticTables_static_BSTArrayHeapAllocator);
    GetActorStaticTables_static_BSTArrayBase_2 = 0;
  }
  BSTArrayBase_dtor_e0ca0(&GetActorStaticTables_static_BSTArrayBase_2);
  BSTArrayHeapAllocator_dtor(&GetActorStaticTables_static_BSTArrayHeapAllocator);

  if (GetActorStaticTables_static_data) {
    BSTArrayHeapAllocator_Deallocate((void**)&GetActorStaticTables_static_data);
    GetActorStaticTables_static_BSTArrayBase = 0;
  }
  BSTArrayBase_dtor_e0ca0(&GetActorStaticTables_static_BSTArrayBase);
  BSTArrayHeapAllocator_dtor(&GetActorStaticTables_static_data);
}
