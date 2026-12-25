// ControlMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ControlMap.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ControlMap.cpp.
#include "types/ControlMap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140ceed20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ceed20_self {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x90];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x3C];          // F0  src: SHAPE (embedded object: address only)
    int unk12C;                         // 12C
};
static_assert(sizeof(Struct_140ceed20_self) == 0x130, "Struct_140ceed20_self layout");
}
// sub_140ceed20: remap per-object key table via DAT_141a22e70 and re-sort entries; stores a2 to +0x12c
namespace {
// Struct_140ceed20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ceed20_entry {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140ceed20_entry) == 0x48, "Struct_140ceed20_entry layout");
}
extern "C" int DAT_141a22e70[];
extern "C" int CompareFormatVersion(void*, void*);
extern "C" void QuickSortArray24(void* a1, void*, unsigned int a3, unsigned int a4);

// sub_140ceed20  name: ControlMap::RemapKeyTable  // src: GUESS (confidence: low) (Remaps element keys via a global key table, re-sorts entries, stores keyBase at +0x12C; gamepad Init)
void ControlMap::RemapKeyTable(int keyBase /* src: GUESS (medium) */) {
    SKD_FN(140ceed20);
    Struct_140ceed20_self* self /* src: GUESS (high) */ = (Struct_140ceed20_self*)this;
    char** it = (char**)&self->unk60;  // src: GUESS (medium) entry list begin (+0x60)
    char** end = (char**)&self->unkF0;  // src: GUESS (medium) entry list end (+0xF0)
    if (it == end) {
        self->unk12C = keyBase;
        return;
    }
    do {
        Struct_140ceed20_entry* entry = (Struct_140ceed20_entry*)*it;  // src: GUESS (medium) current entry
        unsigned count = entry->unk40;  // src: GUESS (medium) element count
        if (count) {
            int* first = (int*)entry->unk30;  // src: GUESS (medium) element array, 24-byte stride
            int* last = &first[6 * count];  // src: GUESS (medium) one past last element
            if (first != last) {
                int* keyPtr = first + 2;  // src: GUESS (medium) key field of each element
                do {
                    s64 idx = 0;  // src: GUESS (medium) search index into key table
                    int* probe = &Table_BSInputDevice_RemapKeyTable[self->unk12C];  // src: GUESS (low) search cursor
                    while (*probe != *keyPtr) {
                        ++idx;
                        probe += 2;
                        if (idx >= 0x20)
                            goto LABEL_10;
                    }
                    *keyPtr = Table_BSInputDevice_RemapKeyTable[2 * idx + (long long)keyBase];
                LABEL_10:
                    keyPtr += 6;
                } while (keyPtr - 2 != last);
                count = entry->unk40;
            }
        }
        int (*cmp)(void*, void*) = CompareFormatVersion;  // src: GUESS (low) comparator for sort
        if (count > 1)
            QuickSortArray24(&entry->unk30, &cmp, 0, count - 1);
        ++it;
    } while (it != end);
    self->unk12C = keyBase;
}
