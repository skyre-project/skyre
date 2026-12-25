// name: StaticTable_Shutdown  // src: GUESS (confidence: low) (loops over a 0x20-byte global entry table releasing two members, resets count, then finalizes global)
// Tears down the global 0x20-byte entry table at DAT_1431a4f98 (releases each entry's two members, resets count) then finalizes both globals.
#include <windows.h>
#include <stdint.h>
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100

extern "C" void* DAT_1431a4f98;
extern "C" unsigned int DAT_1431a4fa8;

extern "C" void sub_1417439e0() {
  try {
    char* p = (char*)MiscStatsA;
    if (p) {
      unsigned int n = g_MiscStatManager_KillSDM_BSTArrayBase;
      if (n) {
        do {
          BSFixedString_Release((clib::BSFixedString*)(p + 8));
          BSFixedString_Release((clib::BSFixedString*)p);
          p += 0x20;
          --n;
        } while (n);
      }
      BSTArrayHeapAllocator_Deallocate((void**)&MiscStatsA);
      g_MiscStatManager_KillSDM_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_MiscStatManager_KillSDM_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&MiscStatsA);
  } catch (...) {
    throw;
  }
}
