// name: RemoveEntryByName  // src: GUESS (confidence: medium) (case-insensitive name search over counted array, frees matched entry, then shifts tail and decrement)
// sub_140a77ec0: find entry by case-insensitive name in counted pointer array, destroy it, and remove it by shifting the tail.
#include <string.h>

namespace {
// Struct_140a77ec0_entry: a record only this function uses (one 0x38-byte entry: two fixed strings, then a record at +0x10); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140a77ec0_entry {
    unsigned char name[0x8];           // 00  src: SHAPE (embedded object: address only; name string); name src: GUESS (medium)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a77ec0_entry) == 0x38, "Struct_140a77ec0_entry layout");
// Struct_140a77ec0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77ec0_self {
    unsigned char _pad_0[0x18];
    Struct_140a77ec0_entry** entries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a77ec0_self) == 0x30, "Struct_140a77ec0_self layout");
}

struct BSStringPool__Entry;
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140a77ec0(Struct_140a77ec0_self* list /* src: GUESS (medium) */, const char* name /* src: GUESS (high) */) {
    Struct_140a77ec0_self* self = list;  // src: GUESS (medium) list object viewed as bytes, no typed header available
    if (!name)
        return;
    unsigned int index = 0;  // src: GUESS (high) loop index into the entry array
    if (self->count) {
        for (;;) {
            Struct_140a77ec0_entry** entries = self->entries;  // src: GUESS (medium) entry pointer array
            if (!_stricmp(*(const char**)entries[index]->name, name))
                break;
            index = index + 1;
            if (index >= (unsigned int)self->count)
                return;
        }
        Struct_140a77ec0_entry* entry = self->entries[index];  // src: GUESS (medium) matched entry
        if (entry) {
            BSPlatform_ContentId_dtor(entry->contentId);
            BSFixedString_Release(entry->unk08);
            BSFixedString_Release(entry);
            operator_delete_sized(entry, 0x38);
        }
        int count = self->count;  // src: GUESS (high) element count
        Struct_140a77ec0_entry** entries = self->entries;  // src: GUESS (medium) entry array base
        if (count == 1) {
            if (entries)
                self->count = 0;
        } else {
            BSTArrayBase_MoveItems(&self->count, entries, index, index + 1, count - (int)index - 1, 8);
            --self->count;
        }
    }
}
