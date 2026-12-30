// name: ScrollingList::RebindEntriesByName  // src: GUESS (confidence: low) (loops the entry array at +0xA0, matches each bound +0x58 owner by name from newOwner+0x80, then rebi)
// Iterates the object array at a1+0xA0; for entries with a bound +0x58 owner, matches a2+0x80 (or Default) and rebinds it, calling vslot 0x70.
#include "global_names.h"  // global names

namespace {
// Struct_14161bb80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161bb80_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161bb80_unk00) == 0x78, "Struct_14161bb80_unk00 layout");
}

namespace {
// Struct_14161bb80_newOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161bb80_newOwner {
    unsigned char _pad_0[0x80];
    void* name;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_14161bb80_newOwner) == 0x88, "Struct_14161bb80_newOwner layout");
}

namespace {
// Struct_14161bb80_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161bb80_entry {
    Struct_14161bb80_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    long long marketplaceItem;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161bb80_entry) == 0x60, "Struct_14161bb80_entry layout");
}

namespace {
// Struct_14161bb80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161bb80_self {
    unsigned char _pad_0[0xA0];
    long long entries;                    // A0  src: GUESS (low)
    long long entriesEnd;                    // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161bb80_self) == 0xB0, "Struct_14161bb80_self layout");
}
extern "C" char DAT_141b58020[];
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, unsigned int reserve /* src: GUESS (low) */);  // 14010d710
extern "C" bool MarketplaceItem_HasID(const void* a /* src: GUESS (medium) */, void* b /* src: GUESS (medium) */);  // 1401189f0

namespace {
struct TmpStr {
    const char* p;  // src: GUESS (medium)
    int n;  // src: GUESS (medium)
};
}

extern "C" unsigned long long sub_14161bb80(Struct_14161bb80_self* self /* src: GUESS (high) */, Struct_14161bb80_newOwner* newOwner /* src: GUESS (medium) */) {
    long long count = (self->entriesEnd - self->entries) >> 3;  // src: GUESS (medium)
    long long entries = self->entries;  // src: GUESS (medium)
    for (unsigned long long index = 0; index < (unsigned long long)count; count = (self->entriesEnd - entries) >> 3) {  // src: GUESS (medium)
        Struct_14161bb80_entry* entry = (Struct_14161bb80_entry*)*(long long**)(entries + 8 * index);  // src: GUESS (medium)
        if (entry->marketplaceItem) {
            char* name = (char*)newOwner->name;  // src: GUESS (medium)
            const char* nameStr = str_Empty_19;  // src: GUESS (medium)
            TmpStr tmp;  // src: GUESS (medium)
            tmp.p = nullptr;
            tmp.n = 0;
            if (name)
                nameStr = name;
            BSString_Set_0d710(&tmp, nameStr, 0);
            if (MarketplaceItem_HasID((void*)entry->marketplaceItem, &tmp)) {
                long long vtblPtr = (long long)entry->vtbl;  // src: GUESS (low)
                entry->marketplaceItem = (long long)newOwner;
                (*(void (**)(void*))(entry->vtbl)->unk70)(entry);
                (void)vtblPtr;
            }
        }
        entries = self->entries;
        ++index;  // src: GUESS (medium)
    }
    return count;
}
