// name: BSTArray<UnloadedRefData,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (order: between 14029cd40 and 14029cf70; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 53)
// sub_14029cf30: initialises `count` 12-byte entries starting at index `idx` ({ptr 0, dword 0x7fff7fff})
#include <stdint.h>

namespace {
// Struct_14029cf30_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029cf30_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_14029cf30_unk00_el) == 0xC, "Struct_14029cf30_unk00_el layout");
}

namespace {
// Struct_14029cf30_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029cf30_entry {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14029cf30_entry) == 0xC, "Struct_14029cf30_entry layout");
}

namespace {
// Struct_14029cf30_entryArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029cf30_entryArray {
    Struct_14029cf30_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029cf30_entryArray) == 0x8, "Struct_14029cf30_entryArray layout");
}

extern "C" char* sub_14029cf30(Struct_14029cf30_entryArray* entryArray /* src: GUESS (medium) */, uint32_t startIndex /* src: GUESS (medium) */, uint32_t count /* src: GUESS (high) */) {
    Struct_14029cf30_entry* entry = (Struct_14029cf30_entry*)(entryArray->entries)[startIndex].unk00;  // src: GUESS (medium)
    if (count) {
        size_t remaining = count;  // src: GUESS (high)
        do {
            *(uint64_t*)entry = 0;
            entry->unk08 = 0x7FFF7FFFu;
            ++entry;
            --remaining;
        } while (remaining);
    }
    return (char*)entry;  // src: GUESS (low)
}
