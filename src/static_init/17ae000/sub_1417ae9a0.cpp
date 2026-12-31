// name: ReleaseGlobalMemoryBlock  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after one-time init, then nulls it)
// sub_1417ae9a0: if (g_ptr) { if (once != 2) init(mm,&once); free(mm,g_ptr,false); g_ptr = 0; }
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_1417ae9a0_v;
extern "C" void* DAT_143259cb0;

extern "C" void sub_1417ae9a0() {
  try {
    Opaque_1417ae9a0_v* v = (Opaque_1417ae9a0_v*)(Papyrus_Message_Show_static_data);
    if (v) {
      MemoryManager::Instance().Deallocate(v, false);
      Papyrus_Message_Show_static_data = 0;
    }
  } catch (...) {
    throw;
  }
}
