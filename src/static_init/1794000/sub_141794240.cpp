// name: BGSSaveLoadManager_AtExit  // src: GUESS (confidence: medium) (frees DAT_14322ff60 via MemoryManager, which the BGSSaveLoadManager constructor also uses)
// sub_141794240: if global ptr set, run once-init on the MM singleton, free via MM, clear global.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141794240_p;
extern "C" void* DAT_14322ff60;

extern "C" void sub_141794240() {
  try {
    Opaque_141794240_p* p = (Opaque_141794240_p*)(g_BGSSaveLoadManager_data_6);
    if (p) {
      MemoryManager::Instance().Deallocate(p, false);
      g_BGSSaveLoadManager_data_6 = 0;
    }
  } catch (...) {
    throw;
  }
}
