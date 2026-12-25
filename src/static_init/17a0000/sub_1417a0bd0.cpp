// name: ShutdownStaticGlobals  // src: GUESS (confidence: low) (three identical guarded release sequences on fixed globals, clearing dwords, in a static_init folder)
// Three guarded release sequences on globals at 0x1432529d0..0x143252a10 (ed0 if non-null, clear dword, ca0, f30).
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_143252a00;
extern "C" int DAT_143252a10;
extern "C" void* DAT_1432529e8;
extern "C" int DAT_1432529f8;
extern "C" void* DAT_1432529d0;
extern "C" int DAT_1432529e0;

extern "C" void sub_1417a0bd0() {
  if (GetStaticTableInstance_static_BSTArrayHeapAllocator_4) {
    BSTArrayHeapAllocator_Deallocate(&GetStaticTableInstance_static_BSTArrayHeapAllocator_4);
    GetStaticTableInstance_static_BSTArrayBase_6 = 0;
  }
  BSTArrayBase_dtor_e0ca0(&GetStaticTableInstance_static_BSTArrayBase_6);
  BSTArrayHeapAllocator_dtor(&GetStaticTableInstance_static_BSTArrayHeapAllocator_4);

  if (GetStaticTableInstance_static_BSTArrayHeapAllocator_3) {
    BSTArrayHeapAllocator_Deallocate(&GetStaticTableInstance_static_BSTArrayHeapAllocator_3);
    GetStaticTableInstance_static_BSTArrayBase_5 = 0;
  }
  BSTArrayBase_dtor_e0ca0(&GetStaticTableInstance_static_BSTArrayBase_5);
  BSTArrayHeapAllocator_dtor(&GetStaticTableInstance_static_BSTArrayHeapAllocator_3);

  if (GetStaticTableInstance_static_data_4) {
    BSTArrayHeapAllocator_Deallocate(&GetStaticTableInstance_static_data_4);
    GetStaticTableInstance_static_BSTArrayBase_4 = 0;
  }
  BSTArrayBase_dtor_e0ca0(&GetStaticTableInstance_static_BSTArrayBase_4);
  BSTArrayHeapAllocator_dtor(&GetStaticTableInstance_static_data_4);
}
