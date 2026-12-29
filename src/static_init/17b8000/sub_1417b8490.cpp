#include "global_names.h"
// name: CleanupStaticHolder  // src: GUESS (confidence: low) (static-init teardown; conditionally destroys DAT_143356568 holder, then calls two follow-up cleanup )
// Conditionally tears down the DAT_143356568 holder, then runs the two follow-up cleanup calls.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" long long DAT_143356568;
extern "C" int DAT_143356578;

extern "C" void sub_1417b8490() {
  try {
    if (g_BSPlatform_Translations) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_BSPlatform_Translations);
      g_BSPlatform_TranslationsSize = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_BSPlatform_TranslationsSize);
    BSTArrayHeapAllocator_dtor((void*)&g_BSPlatform_Translations);
  } catch (...) {
    throw;
  }
}
