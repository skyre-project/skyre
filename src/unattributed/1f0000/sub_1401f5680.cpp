// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (per-element teardown of 0x18-byte entries, frees storage via MemoryManager::Deallocate, zeroes count)
// sub_1401f5680: cloned from sub_1403eb420 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1401f5680 -- destroy an array (elements of 0x18 bytes at +0x20, count at +4): per-element teardown, free storage, zero header
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f5680_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f5680_elem {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // +08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f5680_elem) == 0x18, "Struct_1401f5680_elem layout");
}

namespace {
// Struct_1401f5680_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f5680_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401f5680_self) == 0x8, "Struct_1401f5680_self layout");
}
extern "C" void EmptyFunction_f58e0(void* e, void* p);  // 1401f58e0
extern "C" void BSFixedString_Release(void* e);  // 140eb1100

#define EH(x) try { x; } catch (...) { throw; }

extern "C" void sub_1401f5680(clib::BSTScatterTableBody* self) {
  char* elem = (char*)self->entries;  // src: GUESS (high) element array at +0x20
  if (elem != 0) {
    int count = self->capacity;  // src: GUESS (high) element count at +4
    if (count != 0) {
      do {
        count--;
        if (((Struct_1401f5680_elem*)elem)->next != 0) {  // element has a live owned pointer
          EH(EmptyFunction_f58e0(elem, (char*)&((Struct_1401f5680_elem*)elem)->mappedItem[0]));
          ((Struct_1401f5680_elem*)elem)->next = 0;
          EH(BSFixedString_Release(elem));
        }
        elem += 0x18;
      } while (count != 0);
      elem = (char*)self->entries;
    }
    if (MemoryManager_Instance_uiinitFence != 2) EH(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence));  // one-time init guard
    EH(MemoryManager_Instance_cbuffer.Deallocate(elem, 0));  // MemoryManager::Deallocate
    *(long long*)((Struct_1401f5680_self*)self)->capacityAndFree = 0;
    self->entries = 0;
    self->good = 0;
  } else {
    *(long long*)((Struct_1401f5680_self*)self)->capacityAndFree = 0;
    self->good = 0;
  }
}
