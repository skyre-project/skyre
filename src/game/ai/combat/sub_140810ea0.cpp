// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (per-element teardown loop, frees element storage via MemoryManager::Deallocate, zeroes count and cap)
// sub_140810ea0: cloned from sub_1403eb420 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140810ea0 -- destroy an array (elements of 0x18 bytes at +0x20, count at +4): per-element teardown, free storage, zero header
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_140810ea0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810ea0_elem {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140810ea0_elem) == 0x18, "Struct_140810ea0_elem layout");
}

namespace {
// Struct_140810ea0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810ea0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140810ea0_self) == 0x8, "Struct_140810ea0_self layout");
}
extern "C" void EmptyFunction_10fb0(void* e, void* p);  // 140810fb0
extern "C" void BSFixedString_Release(void* e);  // 140eb1100

#define EH(x) try { x; } catch (...) { throw; }

extern "C" void sub_140810ea0(clib::BSTScatterTableBody* self) {
  char* elem = (char*)self->entries;  // src: GUESS (medium) first element of the array
  if (elem != 0) {
    int remaining = self->capacity;  // src: GUESS (medium) element count
    if (remaining != 0) {
      do {
        remaining--;
        if (((Struct_140810ea0_elem*)elem)->unk10 != 0) {
          EH(EmptyFunction_10fb0(elem, (char*)&((Struct_140810ea0_elem*)elem)->unk08[0]));
          ((Struct_140810ea0_elem*)elem)->unk10 = 0;
          EH(BSFixedString_Release(elem));
        }
        elem += 0x18;
      } while (remaining != 0);
      elem = (char*)self->entries;
    }
    if (MemoryManager_Instance_uiinitFence != 2) EH(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence));
    // frees the element storage (MemoryManager::Deallocate)
    EH(MemoryManager_Instance_cbuffer.Deallocate(elem, 0));
    *(long long*)((Struct_140810ea0_self*)self)->unk04 = 0;
    self->entries = 0;
    self->good = 0;
  } else {
    *(long long*)((Struct_140810ea0_self*)self)->unk04 = 0;
    self->good = 0;
  }
}
