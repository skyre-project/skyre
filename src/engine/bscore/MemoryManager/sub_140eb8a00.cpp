// name: Archive::GetFileEntryForFile  // src: FO4_PDB (order: between 140eb8070 and 140eb91e0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 147, here 147)
// sub_140eb8a00: resolve archive entry via two lookups; returns record pointer or null.
#include "types/Archive.h"

namespace {
// Struct_140eb8a00_unk1B8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb8a00_unk1B8_el {
    unsigned char _pad_0[0x10];
    char* files;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb8a00_unk1B8_el) == 0x18, "Struct_140eb8a00_unk1B8_el layout");
}

// Opaque_140eb8a00_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb8a00_key;
extern "C" bool Archive_FindDirectory(void* self, void* key, void* outIndex, const char* path);  // 140eb8380
extern "C" unsigned long long Archive_FindFileInDirectory(void* arc, unsigned long long folder, void* hash, void* outIndex, const char* name, char anyCase);  // 140eb8500

extern "C" char* sub_140eb8a00(Archive* self, Opaque_140eb8a00_key* key /* src: GUESS (medium) */, unsigned long long* hash /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */) {
    unsigned long long folderIndex = 0;  // src: GUESS (medium)
    unsigned long long fileIndex = 0;  // src: GUESS (medium)
    if (Archive_FindDirectory(self, key, &folderIndex, path)) {
        unsigned long long folderSlot = folderIndex;  // src: GUESS (medium)
        if (Archive_FindFileInDirectory(self, folderIndex, hash, &fileIndex, path, 1)) {
            // 0x18-byte folder entries at self+0x1B8 table; 0x10-byte file records
            return ((Struct_140eb8a00_unk1B8_el*)self->directoryEntries)[folderSlot].files + 0x10 * fileIndex;
        }
    }
    return 0;
}
