// name: ClearEntryArray  // src: GUESS (confidence: low) (loops 0x28-stride entries releasing each, frees buffer, zeroes count at +0x18)
#include "bst_item_array.h"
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
namespace {
struct ScrapArray : bst_item_array::ScrapAllocator {
    bst_item_array::ArrayBase base;
    __forceinline ~ScrapArray() noexcept(false) {
        if (data) {
            Deallocate();
            base.size = 0;
        }
    }
};
struct Entry {
    void* unk00;
    ScrapArray items;
    __forceinline ~Entry() noexcept(false) {}
};
static_assert(sizeof(Entry) == 0x28, "Entry layout");
}
extern "C" void sub_140734f10(Struct_140734f10_self* self /* src: GUESS (low) */) noexcept {
    ((bst_item_array::Array<Entry, bst_item_array::ScrapAllocator>*)self)->~Array();
}
