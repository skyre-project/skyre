// name: BSResource::Location::StaticInit  // src: GUESS (confidence: low) (sets a global vptr, runs a sub-object init on a static buffer, restores the vptr, then conditionally)
// Sets BSResource location vptr, runs sub-object init, restores Location vptr, and conditionally invokes release hook.
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" void BSResource_Location_DoUnmount();  // 14020bd10
extern "C" char vftable_1417ff6e0[];
extern "C" char vftable_1417ff5b8[];
extern "C" void* off_1420d90b8;
extern "C" unsigned char DAT_1420d90c0;
extern "C" char DAT_1420d90c8[];
extern "C" void (*DAT_1417ff5c8)(void*);

extern "C" void sub_1417c6720() noexcept {
  try {
    g_BSResource_LooseFileLocation_2 = vftable_1417ff6e0;
    ((void (*)(void*))BSFixedString_Release)((void*)DAT_1420d90c8);
    g_BSResource_LooseFileLocation_2 = vftable_1417ff5b8;
    if (DAT_1420d90c0)
      BSResource_Location_vftable_slot2(&g_BSResource_LooseFileLocation_2);
  } catch (...) {
    throw;
  }
}
