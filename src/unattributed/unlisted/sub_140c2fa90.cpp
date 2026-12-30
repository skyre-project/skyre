// name: hkPredGskAgent3::createZombie  // src: GUESS (confidence: high) (clears the dimensions of the manifold point with the given id; registered in the agent's createZombie slot)
#include "skd_ints.h"

namespace {
// Struct_140c2fa90_header: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2fa90_header {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c2fa90_header) == 0x18, "Struct_140c2fa90_header layout");
}

namespace {
// Struct_140c2fa90_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2fa90_entry {
    unsigned char _pad_0[0x2];
    unsigned short key;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2fa90_entry) == 0x4, "Struct_140c2fa90_entry layout");
}
// sub_140c2fa90 -- Havok: in the 8-byte entry table at a2+0x10 (count = byte a2+0xe) zero the u16 at +0 of the
// first entry whose u16 at +2 equals a3. a1 is unused. asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).

// Opaque_140c2fa90_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2fa90_a1;
extern "C" void sub_140c2fa90(Opaque_140c2fa90_a1* a1 /* src: GUESS (high) */, Struct_140c2fa90_header* header /* src: GUESS (medium) */, unsigned short key /* src: GUESS (medium) */) {
    long long count = ((unsigned char*)header)[0xe];  // src: GUESS (high) entry count byte at +0xe
    Struct_140c2fa90_entry* entry = (Struct_140c2fa90_entry*)&header->entries;  // src: GUESS (high) entry table at +0x10
    for (s64 index = 0; index < count; ++index, entry += 2) {  // src: GUESS (high)
        if (entry->key == key) {
            *(unsigned short*)entry = 0;
            return;
        }
    }
}
