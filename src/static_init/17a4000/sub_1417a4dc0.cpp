// name: CleanupGlobalRecordTable  // src: GUESS (confidence: medium) (loops over 0x30-byte entries destroying two slots each, releases holder, zeroes count; static-init f)
// Tears down the global 0x30-byte record table: destroys each entry's two slots, releases the holder, and zeroes the count.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void* DAT_143256038;
extern "C" int DAT_143256048;

extern "C" void sub_1417a4dc0() {
  try {
    char* v0 = (char*)ConsoleMacroArray;
    if (v0) {
      unsigned int v1 = (unsigned int)g_anonymous_namespace_BSTArrayBase;
      if (v1) {
        do {
          FreeBlockAndNull((void**)(v0 + 0x10));
          FreeBlockAndNull((void**)v0);
          v0 += 0x30;
          --v1;
        } while (v1);
      }
      BSTArrayHeapAllocator_Deallocate(&ConsoleMacroArray);
      g_anonymous_namespace_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_anonymous_namespace_BSTArrayBase);
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
