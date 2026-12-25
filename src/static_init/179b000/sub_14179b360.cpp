// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three guarded holders each released if set, dword zeroed, then finalized; static_init folder)
// Teardown of three guarded static holders: release-if-set, zero dword, then finalize.
#include "global_names.h"  // global names
extern "C" void* DAT_143244da0;
extern "C" void* DAT_143244d88;
extern "C" void* DAT_143244d70;
extern "C" unsigned int DAT_143244db0;
extern "C" unsigned int DAT_143244d98;
extern "C" unsigned int DAT_143244d80;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14179b360() {
  if (PlayerCharacter_GetPickupStaticData_static_BSTArrayHeapAllocator_2) {
    BSTArrayHeapAllocator_Deallocate(&PlayerCharacter_GetPickupStaticData_static_BSTArrayHeapAllocator_2);
    PlayerCharacter_GetPickupStaticData_static_BSTArrayBase_3 = 0;
    BSTArrayBase_dtor_e0ca0(&PlayerCharacter_GetPickupStaticData_static_BSTArrayBase_3);
  }
  BSTArrayHeapAllocator_dtor(&PlayerCharacter_GetPickupStaticData_static_BSTArrayHeapAllocator_2);
  if (PlayerCharacter_GetPickupStaticData_static_BSTArrayHeapAllocator) {
    BSTArrayHeapAllocator_Deallocate(&PlayerCharacter_GetPickupStaticData_static_BSTArrayHeapAllocator);
    PlayerCharacter_GetPickupStaticData_static_BSTArrayBase_2 = 0;
    BSTArrayBase_dtor_e0ca0(&PlayerCharacter_GetPickupStaticData_static_BSTArrayBase_2);
  }
  BSTArrayHeapAllocator_dtor(&PlayerCharacter_GetPickupStaticData_static_BSTArrayHeapAllocator);
  if (PlayerCharacter_GetPickupStaticData_static_data) {
    BSTArrayHeapAllocator_Deallocate(&PlayerCharacter_GetPickupStaticData_static_data);
    PlayerCharacter_GetPickupStaticData_static_BSTArrayBase = 0;
    BSTArrayBase_dtor_e0ca0(&PlayerCharacter_GetPickupStaticData_static_BSTArrayBase);
  }
  BSTArrayHeapAllocator_dtor(&PlayerCharacter_GetPickupStaticData_static_data);
}
