// name: ShutdownRecordTable  // src: GUESS (confidence: medium) (iterates a count-bounded 0x40-byte record array, frees each populated entry, then deallocates the ta)
// sub_1417b0d90: tear down the 0x40-byte record table at DAT_143273970 (count DAT_143273980), then finalize both globals.
#include "global_names.h"  // global names

namespace {
// Struct_1417b0d90_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1417b0d90_p {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_1417b0d90_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417b0d90_base {
    unsigned char _pad_0[0x38];
    unsigned char count[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1417b0d90_base) == 0x40, "Struct_1417b0d90_base layout");
}
extern "C" void* DAT_143273970;
extern "C" int DAT_143273980;
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct Guard {
  ~Guard() { BSTArrayHeapAllocator_dtor(&PendingIOA); }
};
}

extern "C" void sub_1417b0d90() {
  Guard g;
  Struct_1417b0d90_base* base = (Struct_1417b0d90_base*)PendingIOA;
  if (base) {
    if (g_BSAudioManager_Shutdown_cae20_BSTArrayBase) {
      char* p = (char*)&base->count;
      int n = g_BSAudioManager_Shutdown_cae20_BSTArrayBase;
      do {
        int* rec = (int*)(p - 0x28);
        char* obj = rec[0] < 0 ? (p - 0x20) : ((Struct_1417b0d90_p*)p)[-1].entries;
        if (obj) {
          BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
          *(int*)p = 0;
        }
        BSTArrayBase_dtor_e0ca0(p);
        p += 0x40;
        --n;
      } while (n);
    }
    BSTArrayHeapAllocator_Deallocate((void**)&PendingIOA);
    g_BSAudioManager_Shutdown_cae20_BSTArrayBase = 0;
  }
  BSTArrayBase_dtor_e0ca0(&g_BSAudioManager_Shutdown_cae20_BSTArrayBase);
}
