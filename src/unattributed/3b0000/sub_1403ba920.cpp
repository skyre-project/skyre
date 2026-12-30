// name: BSTArray::Destroy  // src: GUESS (confidence: low) (tears down each 0x18-byte element, frees the buffer via MemoryManager::Deallocate, then zeroes count)
// sub_1403ba920: cloned from sub_1403eb420 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403ba920 -- destroy an array (elements of 0x18 bytes at +0x20, count at +4): per-element teardown, free storage, zero header
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403ba920_elements: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ba920_elements {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // +08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ba920_elements) == 0x18, "Struct_1403ba920_elements layout");
}

namespace {
// Struct_1403ba920_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ba920_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403ba920_self) == 0x8, "Struct_1403ba920_self layout");
}
extern "C" void EmptyFunction_bb1d0(void* e /* src: GUESS (low) element being torn down */, void* p /* src: GUESS (low) element's inner member */);  // 1403bb1d0
extern "C" void BSFixedString_Release(void* e /* src: GUESS (low) element handle released via BSFixedString::Release */);  // 140eb1100

#define EH(x) try { x; } catch (...) { throw; }

extern "C" void sub_1403ba920(clib::BSTScatterTableBody* self) {
  char* elements = (char*)self->entries;  // src: GUESS (medium) array base at +0x20
  if (elements != 0) {
    int count = self->capacity;  // src: GUESS (medium) element count at +4
    if (count != 0) {
      do {
        count--;
        if (((Struct_1403ba920_elements*)elements)->next != 0) {
          EH(EmptyFunction_bb1d0(elements, (char*)&((Struct_1403ba920_elements*)elements)->mappedItem[0]));
          ((Struct_1403ba920_elements*)elements)->next = 0;
          EH(BSFixedString_Release(elements));
        }
        elements += 0x18;
      } while (count != 0);
      elements = (char*)self->entries;
    }
    // sub_140cde6a0 is MemoryManager::Deallocate (known name, comment only)
    if (MemoryManager_Instance_uiinitFence != 2) EH(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence));
    EH(MemoryManager_Instance_cbuffer.Deallocate(elements, 0));
    *(long long*)((Struct_1403ba920_self*)self)->capacityAndFree = 0;
    self->entries = 0;
    self->good = 0;
  } else {
    *(long long*)((Struct_1403ba920_self*)self)->capacityAndFree = 0;
    self->good = 0;
  }
}
