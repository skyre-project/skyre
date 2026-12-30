// name: BSTArray_Destroy  // src: GUESS (confidence: medium) (loops per-element teardown over 0x18-byte elements, frees the buffer via MemoryManager::Deallocate, )
// sub_1405448d0: cloned from sub_1403eb420 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405448d0 -- destroy an array (elements of 0x18 bytes at +0x20, count at +4): per-element teardown, free storage, zero header
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405448d0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405448d0_elem {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // +08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405448d0_elem) == 0x18, "Struct_1405448d0_elem layout");
}

namespace {
// Struct_1405448d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405448d0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405448d0_self) == 0x8, "Struct_1405448d0_self layout");
}
extern "C" void EmptyFunction_45370(void* e, void* p);  // 140545370
extern "C" void BSFixedString_Release(void* e);  // 140eb1100

#define EH(x) try { x; } catch (...) { throw; }

extern "C" void sub_1405448d0(clib::BSTScatterTableBody* self) {
  char* elem = (char*)self->entries;  // src: GUESS (medium) element array at +0x20
  if (elem != 0) {
    int count = self->capacity;  // src: GUESS (medium) element count at +4
    if (count != 0) {
      do {
        count--;
        // Elements with a non-null field at +0x10 are torn down and that field is cleared.
        if (((Struct_1405448d0_elem*)elem)->next != 0) {
          EH(EmptyFunction_45370(elem, (char*)&((Struct_1405448d0_elem*)elem)->mappedItem[0]));
          ((Struct_1405448d0_elem*)elem)->next = 0;
          EH(BSFixedString_Release(elem));
        }
        elem += 0x18;
      } while (count != 0);
      elem = (char*)self->entries;
    }
    // sub_140cde6a0 is MemoryManager::Deallocate; ensure the allocator is initialised first.
    if (MemoryManager_Instance_uiinitFence != 2) EH(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence));
    EH(MemoryManager_Instance_cbuffer.Deallocate(elem, 0));
    *(long long*)((Struct_1405448d0_self*)self)->capacityAndFree = 0;
    self->entries = 0;
    self->good = 0;
  } else {
    *(long long*)((Struct_1405448d0_self*)self)->capacityAndFree = 0;
    self->good = 0;
  }
}
