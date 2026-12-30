// name: Scaleform::ResourceKeyEquals  // src: GUESS (confidence: low) (vtable GVClass_141a3dd18 slot 43; compares an id, a tagged name string and a dword of a hash entry)
// sub_140e16360: tests whether a hash entry matches a key: the 64-bit id must match, the name strings must be equal
// (the low two bits of each name pointer are tag bits and are ignored), and the 64-bit value and dword must match.
#include "types/GString__DataDesc.h"
#include <cstddef>
#include <cstdint>

namespace {
// The name string node: the characters start at +0C; src: SHAPE (unk<offset>, class not known)
struct Struct_140e16360_text {
    unsigned char _pad_0[0xC];
    unsigned char chars[1];  // 0C  NUL-terminated
};
static_assert(offsetof(Struct_140e16360_text, chars) == 0xC, "Struct_140e16360_text layout");

// The hash entry this function compares; src: SHAPE (unk<offset>, known prefix, class not known)
struct Struct_140e16360_entry {
    unsigned char _pad_0[0x10];
    unsigned long long owner;           // 10  compared as a whole  src: GUESS (low)
    unsigned long long name;            // 18  name string pointer, low 2 bits are tag bits  // src: GUESS (confidence: medium) (masked and read as a string node)
    unsigned int flags;                 // 20  compared as a dword  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e16360_entry) == 0x28, "Struct_140e16360_entry layout");
static_assert(offsetof(Struct_140e16360_entry, owner) == 0x10, "Struct_140e16360_entry unk10");
static_assert(offsetof(Struct_140e16360_entry, name) == 0x18, "Struct_140e16360_entry name");
static_assert(offsetof(Struct_140e16360_entry, flags) == 0x20, "Struct_140e16360_entry unk20");

// The pair the caller passes: the key and the entry to compare with; src: SHAPE (class not known)
struct Struct_140e16360_pair {
    unsigned long long key;             // 00
    Struct_140e16360_entry* other;      // 08
};
static_assert(sizeof(Struct_140e16360_pair) == 0x10, "Struct_140e16360_pair layout");
}

extern "C" bool sub_140e16360(unsigned long long key /* src: GUESS (high) */, Struct_140e16360_entry* entry /* src: GUESS (high) */,
                              Struct_140e16360_pair* pair /* src: GUESS (high) */) {
    if (key != pair->key)
        return false;
    Struct_140e16360_entry* other = pair->other;

    const unsigned long long entryName = entry->name & ~3ull;
    const unsigned long long otherName = other->name & ~3ull;
    const unsigned long long nameDelta = otherName - entryName;

    // Compare the two strings byte by byte, the way strcmp does; the other string is read at the same position.
    const unsigned char* a = ((unsigned char*)&((GString__DataDesc*)entryName)->Data[0]);
    int c = 0;
    int diff = 0;
    do {
        c = a[nameDelta];
        diff = *a - c;
        if (diff)
            break;
        ++a;
    } while (c);

    return diff == 0 && entry->owner == other->owner && entry->flags == other->flags;
}
