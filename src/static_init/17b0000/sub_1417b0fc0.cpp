// name: InitGlobalRecordAndFlag  // src: GUESS (confidence: low) (static_init thunk: conditionally resets a global record at DAT_1420cc970, clears a flag, then calls )
// sub_1417b0fc0: if (dword_970 < 0 || qword_978) { sub_140ce2900(&dword_970); dword_998 = 0; } sub_140ce0ca0();
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" int DAT_1420cc970;
extern "C" long long DAT_1420cc978;
extern "C" int DAT_1420cc998;

extern "C" void sub_1417b0fc0() {
  try {
    if (g_BSXAudio2_data < 0 || DAT_1420cc978) {
      BSTSmallArrayHeapAllocatorCore_Deallocate(&g_BSXAudio2_data);
      DAT_1420cc998 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&DAT_1420cc998);
  } catch (...) {
    throw;
  }
}
