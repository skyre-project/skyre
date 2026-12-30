// name: FindOrCreateKeyedEntry  // src: GUESS (confidence: low) (binary search of sorted pointer array by int key at +0x14, creates entry via factory if no match, st)
// sub_140d5cf00: binary-search a sorted pointer array (a2+0x28, count a2+0x30) by key self->[0x5c]; fill 9 slots with self, set flags, store a3.
#include "types/Struct_140d5b7b0.h"

namespace {
// Struct_140d5cf00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5cf00_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d5cf00_unk00) == 0x40, "Struct_140d5cf00_unk00 layout");
}

namespace {
// Struct_140d5cf00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5cf00_self {
    Struct_140d5cf00_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x54];
    int key;  // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_140d5cf00_self) == 0x60, "Struct_140d5cf00_self layout");
}

namespace {
// Struct_140d5cf00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5cf00_entry {
    unsigned char _pad_0[0x10];
    int stamp;                          // 10  src: GUESS (low)
    int key;                          // 14  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char mode;                // 60  src: GUESS (low)
    unsigned char boolFlags;                // 61  src: GUESS (medium)
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_140d5cf00_entry) == 0x68, "Struct_140d5cf00_entry layout");
}
extern "C" void* GFxTimelineSnapshot_Add(Struct_140d5b7b0* a, int b);

extern "C" void* sub_140d5cf00(Struct_140d5cf00_self* self, Struct_140d5b7b0* container /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    (*(void (**)(void*, const char*))(self->vtbl)->unk38)(self, "\n");
    long long remaining = container->entryCount;  // src: GUESS (medium) element count
    long long lo = 0;  // src: GUESS (high) binary-search base index
    int key = self->key;  // src: GUESS (high) key read from self+0x5c
    char* sorted = 0;  // src: GUESS (medium) pointer array at container+0x28
    Struct_140d5cf00_entry* entry = 0;  // src: GUESS (medium) matched element
    if (remaining <= 0) goto L_else;
    sorted = (char*)container->entries;
    do {
        long long mid = (remaining >> 1) + lo;  // src: GUESS (high) midpoint of search range
        if (key >= *(int*)(*(char**)(sorted + mid * 8) + 0x14)) {
            lo = mid + 1;
            remaining += -1 - (remaining >> 1);
        } else {
            remaining >>= 1;
        }
    } while (remaining > 0);
    if (lo && (entry = (Struct_140d5cf00_entry*)*(char**)(sorted + lo * 8 - 8), entry->key == key) && entry && (entry->boolFlags & 2) == 0) {
        entry->unk58 = self;
        entry->unk50 = self;
        entry->unk48 = self;
        entry->unk40 = self;
        entry->unk38 = self;
        entry->unk30 = self;
        entry->unk28 = self;
        entry->unk20 = self;
        entry->unk18 = self;
    } else {
    L_else:
        // no exact match: create a new entry for the key
        entry = (Struct_140d5cf00_entry*)GFxTimelineSnapshot_Add(container, key);  // src: GUESS (low)
        entry->unk58 = self;
        entry->unk50 = self;
        entry->unk48 = self;
        entry->unk40 = self;
        entry->unk38 = self;
        entry->unk30 = self;
        entry->unk28 = self;
        entry->unk20 = self;
        entry->unk18 = self;
        entry->mode = 0;
    }
    entry->stamp = value;
    entry->boolFlags |= 1;
    return entry;  // src: GUESS (low)
}
