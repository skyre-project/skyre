// name: RegisterStaticArrayDestructor  // src: GUESS (confidence: low) (resets guard, calls two init helpers, then registers a 0x18x0xC4 global array with a destructor)
// sub_1417a6650: conditionally reset guard state via sub_140ce0ed0, then sub_140ce0ca0/f30 and register sub_1415a7e5c(&unk_1432567b0, 0x18, 0xC4, dtor).
#include "global_names.h"  // global names
extern "C" void* DAT_143257c50;
extern "C" unsigned int DAT_143257c60;
extern "C" char DAT_1432567b0[];

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void dtor_140575960(void* p);

extern "C" void sub_1417a6650() {
  try {
    if (DAT_143257c50 != 0) {
      BSTArrayHeapAllocator_Deallocate(&DAT_143257c50);
      DAT_143257c60 = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    CRT_EHVectorDestructorIterator(g_FloatingQuestMarker_Update_pGFxValue, 0x18, 0xC4, dtor_140575960);
  } catch (...) {
    throw;
  }
}
