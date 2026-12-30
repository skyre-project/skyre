// name: BSTArrayBase::Destroy  // src: GUESS (confidence: medium) (tears down elements, frees storage via MemoryManager::Deallocate, zeroes count/capacity/data header)
// sub_1403eb420 -- destroy an array (elements of 0x18 bytes at +0x20, count at +4): per-element teardown, free storage, zero header
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403eb420_elements: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403eb420_elements {
    unsigned char _pad_0[0x8];
    unsigned char mapped[0x8];  // +08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403eb420_elements) == 0x18, "Struct_1403eb420_elements layout");
}

namespace {
// Struct_1403eb420_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403eb420_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403eb420_self) == 0x8, "Struct_1403eb420_self layout");
}
extern "C" void EmptyFunction_ebe90(void* e, void* p) throw(...);  // 1403ebe90
extern "C" void BSFixedString_Release(void* e) throw(...);  // 140eb1100

// sub_140cde6a0 = MemoryManager::Deallocate (known name, comment only)
// body: MUDCRAB (unmapped/support/ScatterTable_3eb420.cpp)
extern "C" void sub_1403eb420(clib::BSTScatterTableBody* self) noexcept {
  Struct_1403eb420_elements* entry = (Struct_1403eb420_elements*)self->entries;  // src: GUESS (medium)
  if (entry != nullptr) {
    int count = self->capacity;  // src: GUESS (medium)
    if (count != 0) {
      do {
        count--;
        // Only entries with a non-null chain link at +0x10 need teardown.
        if (entry->next != nullptr) {
          EmptyFunction_ebe90(entry, entry->mapped);
          entry->next = nullptr;
          BSFixedString_Release(entry);
        }
        ++entry;
      } while (count != 0);
      entry = (Struct_1403eb420_elements*)self->entries;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(entry, 0);
    *(long long*)((Struct_1403eb420_self*)self)->capacityAndFree = 0;
    self->entries = 0;
    self->good = 0;
  } else {
    *(long long*)((Struct_1403eb420_self*)self)->capacityAndFree = 0;
    self->good = 0;
  }
}
