// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (Three guarded releases of global holder objects, each zeroing a dword and calling a destructor-like )
// Guarded release of three global holder objects (qword guard -> ed0, zero dword, f30 on each).
#include "global_names.h"  // global names
extern "C" char DAT_143244e60[];
extern "C" char DAT_143244e70[];
extern "C" char DAT_143244e48[];
extern "C" char DAT_143244e58[];
extern "C" char DAT_143244e30[];
extern "C" char DAT_143244e40[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14179b7e0() {
  if (*(long long*)Actors_GetSingleton_static_BSTArrayHeapAllocator_4) {
    BSTArrayHeapAllocator_Deallocate((void**)Actors_GetSingleton_static_BSTArrayHeapAllocator_4);
    *(unsigned*)Actors_GetSingleton_static_BSTArrayBase_6 = 0;
  }
  BSTArrayHeapAllocator_dtor(Actors_GetSingleton_static_BSTArrayHeapAllocator_4);
  if (*(long long*)Actors_GetSingleton_static_BSTArrayHeapAllocator_3) {
    BSTArrayHeapAllocator_Deallocate((void**)Actors_GetSingleton_static_BSTArrayHeapAllocator_3);
    *(unsigned*)Actors_GetSingleton_static_BSTArrayBase_5 = 0;
  }
  BSTArrayHeapAllocator_dtor(Actors_GetSingleton_static_BSTArrayHeapAllocator_3);
  if (*(long long*)Actors_GetSingleton_static_data) {
    BSTArrayHeapAllocator_Deallocate((void**)Actors_GetSingleton_static_data);
    *(unsigned*)Actors_GetSingleton_static_BSTArrayBase_4 = 0;
  }
  BSTArrayHeapAllocator_dtor(Actors_GetSingleton_static_data);
}
