// name: ReleaseStaticGlobalBuffer  // src: GUESS (confidence: medium) (frees global DAT_143204d70 via MemoryManager::Deallocate, nulls it, runs OneTimeInit first)
// sub_141791060: if qword_143204d70 is non-null, tear down its pool entry via sub_140cde6a0 and clear it.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141791060_p;
extern "C" void* DAT_143204d70;


extern "C" void sub_141791060() {
  try {
    Opaque_141791060_p* p = (Opaque_141791060_p*)(g_LoginMenu_ResetGlobals_pBSStr_3);
    if (p) {
      MemoryManager::Instance().Deallocate(p, false);
      g_LoginMenu_ResetGlobals_pBSStr_3 = 0;
    }
  } catch (...) {
    throw;
  }
}
