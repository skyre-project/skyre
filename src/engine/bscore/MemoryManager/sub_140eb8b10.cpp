// name: Archive::InvalidateFile  // src: FO4_PDB (order: between 140eb8070 and 140eb91e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 133, here 142)
// sub_140eb8b10: resolve key via sub_140eb8380/sub_140eb8500, then mask dword +0xC of the entry to its sign bit.
#include "types/Archive.h"

namespace {
// Struct_140eb8b10_unk1B8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb8b10_unk1B8_el {
    unsigned char _pad_0[0x10];
    unsigned long long files;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb8b10_unk1B8_el) == 0x18, "Struct_140eb8b10_unk1B8_el layout");
}

// Opaque_140eb8b10_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb8b10_key;

namespace {
// Struct_140eb8b10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb8b10_entry {
    unsigned char _pad_0[0xC];
    unsigned int offset;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140eb8b10_entry) == 0x10, "Struct_140eb8b10_entry layout");
}
extern "C" bool Archive_FindDirectory(void* self, void* key, void* outIndex, const char* path);  // 140eb8380
extern "C" unsigned long long Archive_FindFileInDirectory(void* arc, unsigned long long folder, void* hash, void* outIndex, const char* name, char anyCase);  // 140eb8500

extern "C" char sub_140eb8b10(Archive* self /* src: GUESS (high) */, Opaque_140eb8b10_key* key /* src: GUESS (medium) */, unsigned long long* hash /* src: GUESS (medium) */) {
    unsigned long long outIndex = 0;  // src: GUESS (medium)
    unsigned long long folderIndex;  // src: GUESS (medium)
    if (!Archive_FindDirectory(self, key, &folderIndex, nullptr))
        return 0;
    if (!Archive_FindFileInDirectory(self, folderIndex, hash, &outIndex, nullptr, 0))
        return 0;
    // entry = table at self+0x1b8 (0x18-byte stride) base, plus 16-byte record index
    Struct_140eb8b10_entry* entry = (Struct_140eb8b10_entry*)(((Struct_140eb8b10_unk1B8_el*)self->directoryEntries)[folderIndex].files + (outIndex << 4));  // src: GUESS (medium)
    entry->offset &= 0x80000000;
    return 1;
}
