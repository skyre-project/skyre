// name: BSTArray_DestroyElements  // src: GUESS (confidence: low) (tears down each 0x18-byte element, frees array storage via MemoryManager::Deallocate, zeroes count a)
// sub_1405647f0: cloned from sub_1403eb420 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405647f0 -- destroy an array (elements of 0x18 bytes at +0x20, count at +4): per-element teardown, free storage, zero header
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405647f0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405647f0_elem {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1405647f0_elem) == 0x18, "Struct_1405647f0_elem layout");
}

namespace {
// Struct_1405647f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405647f0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405647f0_self) == 0x8, "Struct_1405647f0_self layout");
}
extern "C" void EmptyFunction_64b60(void* e, void* p);  // 140564b60
extern "C" void BSFixedString_Release(void* e);  // 140eb1100

#define EH(x) try { x; } catch (...) { throw; }

extern "C" void sub_1405647f0(clib::BSTScatterTableBody* self) {
  char* elem = (char*)self->entries;  // src: GUESS (medium) current element cursor over the 0x18-byte array
  if (elem != 0) {
    int count = self->capacity;  // src: GUESS (medium) element count
    if (count != 0) {
      do {
        count--;
        // Only elements with a non-null field at +0x10 hold a resource to tear down.
        if (((Struct_1405647f0_elem*)elem)->unk10 != 0) {
          EH(EmptyFunction_64b60(elem, (char*)&((Struct_1405647f0_elem*)elem)->unk08[0]));
          ((Struct_1405647f0_elem*)elem)->unk10 = 0;
          EH(BSFixedString_Release(elem));
        }
        elem += 0x18;
      } while (count != 0);
      elem = (char*)self->entries;
    }
    if (MemoryManager_Instance_uiinitFence != 2) EH(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence));
    // Free the array storage through the memory manager (sub_140cde6a0 = MemoryManager::Deallocate).
    EH(MemoryManager_Instance_cbuffer.Deallocate(elem, 0));
    *(long long*)((Struct_1405647f0_self*)self)->unk04 = 0;
    self->entries = 0;
    self->good = 0;
  } else {
    *(long long*)((Struct_1405647f0_self*)self)->unk04 = 0;
    self->good = 0;
  }
}
