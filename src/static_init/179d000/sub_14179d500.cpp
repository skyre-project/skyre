// name: StaticDeinit_EntryTable  // src: GUESS (confidence: low) (destroys each 0x18-stride entry via sub_14078b870, frees holder, zeroes count, then re-inits via sub)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks a 0x18-stride table (sub_14078b870 per entry), then tears down the holder and resets its count.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14179d500_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14179d500_v0 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14179d500_v0) == 0x20, "Struct_14179d500_v0 layout");
}

extern "C" void* DAT_143245568;
extern "C" unsigned int DAT_143245578;

extern "C" void ReleaseSharedPtrPair(void* p);  // 14078b870
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_14179d500() {
  Struct_14179d500_v0* table = (Struct_14179d500_v0*)g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator;
  if (table) {
    unsigned int remaining = g_ProcessLists_dtor_BSTArrayBase_2;
    if (remaining) {
      do {
        ReleaseSharedPtrPair(table);
        table = (Struct_14179d500_v0*)&table->unk18;
        --remaining;
      } while (remaining);
    }
    BSTArrayHeapAllocator_Deallocate(&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator);
    g_ProcessLists_dtor_BSTArrayBase_2 = 0;
  }
  reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&g_ProcessLists_dtor_BSTArrayBase_2);
  reinterpret_cast<void (*)(void*)>(BSTArrayHeapAllocator_dtor)(&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator);
}
