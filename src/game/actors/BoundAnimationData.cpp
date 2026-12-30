// BoundAnimationData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BoundAnimationData.h
#include "types/BoundAnimationData.h"
// sub_14053ff20 -- find key in the 16-byte {u64 key; u32 val} table at this+8 (count: u16 at +6);
// on the first match store val to *out and return true.
namespace {
// Struct_14053ff20_entry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14053ff20_entry_el {
    unsigned char unk00[0x10];  // 00
};
}
namespace {
// Struct_14053ff20_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14053ff20_self_2 {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14053ff20_self_2) == 0x10, "Struct_14053ff20_self_2 layout");
}
namespace {
// Struct_14053ff20_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14053ff20_entry {
    unsigned char _pad_0[0x8];
    unsigned int animationEvent;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14053ff20_entry) == 0x10, "Struct_14053ff20_entry layout");
}
namespace {
// Struct_14053ff20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053ff20_self {
    unsigned char _pad_0[0x6];
    unsigned short entryCount;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053ff20_self) == 0x8, "Struct_14053ff20_self layout");
}

// sub_14053ff20  name: BoundAnimationData::GetBoundAnimationEvent  // src: FO4_PDB (order: between 14053ebf0 and 140541390; same size, bytes alike, no other candidate close; FO4 size 61, here 61)
// sub_14053ff20 -- find key in the 16-byte {u64 key; u32 val} table at this+8 (count: u16 at +6);
// on the first match store val to *out and return true.
unsigned char BoundAnimationData::GetBoundAnimationEvent(unsigned long long* key /* src: GUESS (high) */, unsigned* out /* src: GUESS (high) */) {
    SKD_FN(14053ff20);
    Struct_14053ff20_self* self = (Struct_14053ff20_self*)this;
    Struct_14053ff20_entry* entry = (Struct_14053ff20_entry*)((Struct_14053ff20_self_2*)self)->entries;  // src: GUESS (medium)
    char* entriesEnd = (char*)&((Struct_14053ff20_entry_el*)entry)[(unsigned long long)self->entryCount];  // src: GUESS (medium)
    unsigned char matched = 0;  // src: GUESS (medium)
    if ((char*)entry != entriesEnd) {
        do {
            // stop scanning once a match has been found
            if (matched) break;
            if (*(unsigned long long*)entry == *key) {
                matched = 1;
                *out = entry->animationEvent;
            }
            ++entry;
        } while ((char*)entry != entriesEnd);
    }
    return matched;  // src: GUESS (low)
}
