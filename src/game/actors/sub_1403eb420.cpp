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
    unsigned char unk08[0x8];  // +08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1403eb420_elements) == 0x18, "Struct_1403eb420_elements layout");
}

namespace {
// Struct_1403eb420_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403eb420_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403eb420_self) == 0x8, "Struct_1403eb420_self layout");
}
extern "C" void EmptyFunction_ebe90(void* e, void* p);  // 1403ebe90
extern "C" void BSFixedString_Release(void* e);  // 140eb1100

#define EH(x) try { x; } catch (...) { throw; }

// sub_140cde6a0 = MemoryManager::Deallocate (known name, comment only)
extern "C" void sub_1403eb420(clib::BSTScatterTableBody* self) {
  char* elements = (char*)self->entries;  // src: GUESS (medium)
  if (elements != 0) {
    int count = self->capacity;  // src: GUESS (medium)
    if (count != 0) {
      do {
        count--;
        // Only elements with a non-null owner at +0x10 need teardown.
        if (((Struct_1403eb420_elements*)elements)->unk10 != 0) {
          EH(EmptyFunction_ebe90(elements, (char*)&((Struct_1403eb420_elements*)elements)->unk08[0]));
          ((Struct_1403eb420_elements*)elements)->unk10 = 0;
          EH(BSFixedString_Release(elements));
        }
        elements += 0x18;
      } while (count != 0);
      elements = (char*)self->entries;
    }
    if (MemoryManager_Instance_uiinitFence != 2) EH(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence));
    EH(MemoryManager_Instance_cbuffer.Deallocate(elements, 0));
    *(long long*)((Struct_1403eb420_self*)self)->unk04 = 0;
    self->entries = 0;
    self->good = 0;
  } else {
    *(long long*)((Struct_1403eb420_self*)self)->unk04 = 0;
    self->good = 0;
  }
}
