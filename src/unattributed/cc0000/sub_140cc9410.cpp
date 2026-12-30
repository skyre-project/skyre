#include "skd_ints.h"

namespace {
// Struct_140cc9410_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc9410_unk10_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_140cc9410_unk10_el) == 0x10, "Struct_140cc9410_unk10_el layout");
}
// name: FindFirstMismatchedEntry  // src: GUESS (confidence: low) (scans 16-byte entries at self+0x10, masks tagged pointer at +8, stores entry dword to out on first f)
// sub_140cc9410: iterate array at this+0x10 (16-byte entries, count at +0x18); on first failing predicate store entry dword to *out and return 0, else 1.

namespace {
// Struct_140cc9410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc9410_self {
    unsigned char _pad_0[0x10];
    Struct_140cc9410_unk10_el* entries;   // 10  src: GUESS (medium)
    int entryCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140cc9410_self) == 0x20, "Struct_140cc9410_self layout");
}
extern "C" int hkString_strCasecmp(const char* a, void* b);  // 140aa5930

extern "C" int sub_140cc9410(Struct_140cc9410_self* self /* src: GUESS (medium) */, void* key /* src: GUESS (low) */, unsigned int* out /* src: GUESS (medium) */) {
    int entryIndex = 0;  // src: GUESS (high)
    if (self->entryCount <= 0)
        return 1;
    s64 entryOffset = 0;  // src: GUESS (high)
    while (hkString_strCasecmp((const char*)key, (void*)(*(unsigned long long*)((char*)self->entries + entryOffset + 8) & 0xFFFFFFFFFFFFFFFEull))) {
        entryOffset += 0x10;
        if (++entryIndex >= self->entryCount)
            return 1;
    }
    *out = self->entries[entryIndex].unk00;
    return 0;
}
