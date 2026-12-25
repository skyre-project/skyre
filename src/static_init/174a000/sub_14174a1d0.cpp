// name: CleanupStaticServices  // src: GUESS (confidence: low) (releases a guarded global holder, clears a flag, then reruns two init-style calls; looks like static)
// Guarded teardown: if DAT_1431df9d8 set, release it and clear DAT_1431df9e8; then run ca0 and f30.
#include "global_names.h"  // global names
extern "C" void* DAT_1431df9d8;
extern "C" int DAT_1431df9e8;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14174a1d0() {
  try {
    if (g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator);
      g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
