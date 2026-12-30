// name: ClearEntryArray  // src: GUESS (confidence: low) (loops 0x28-stride entries releasing each, frees buffer, zeroes count at +0x18)
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_140734f10_entry_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140734f10_entry_b {
    void* arrayData;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140734f10_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140734f10_entry {
    unsigned int arrayCount;                 // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140734f10_entry) == 0x4, "Struct_140734f10_entry layout");
}

namespace {
// Struct_140734f10_self_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140734f10_self::unk08; class not known)
struct Struct_140734f10_self_unk08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140734f10_self_unk08) == 0x28, "Struct_140734f10_self_unk08 layout");
}

namespace {
// Struct_140734f10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140734f10_self {
    unsigned char _pad_0[0x8];
    Struct_140734f10_self_unk08* entries; // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char entryCount[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140734f10_self) == 0x20, "Struct_140734f10_self layout");
}
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#define EHCALL(x) try { x; } catch (...) { throw; }
extern "C" void sub_140734f10(Struct_140734f10_self* self /* src: GUESS (low) */) {
  unsigned* count = (unsigned*)&self->entryCount;  // src: GUESS (medium) element count at +0x18
  if (self->entries != nullptr) {  // array pointer at +8
    if (*count != 0) {
      char* entry = (char*)&self->entries->unk20;  // src: GUESS (medium) first element, 0x28 stride
      unsigned long long remaining = *count;  // src: GUESS (medium) loop counter
      do {
        if (((Struct_140734f10_entry_b*)entry)[-1].arrayData != 0) {
          EHCALL(BSScrapArrayAllocator_Deallocate(entry - 0x18));
          ((Struct_140734f10_entry*)entry)->arrayCount = 0;
        }
        EHCALL(BSTArrayBase_dtor_e0ca0(entry));
        entry += 0x28;
        remaining--;
      } while (remaining != 0);
    }
    EHCALL(BSScrapArrayAllocator_Deallocate(self));
    *count = 0;
  }
  BSTArrayBase_dtor_e0ca0(count);
}
