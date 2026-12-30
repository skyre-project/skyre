// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSResource::IEntryDB *,BSTScatterTableDefaultKVStorage,BSResource::Hash::HPol<unsigned int>,BSTStaticHashMapBase<unsigned int,BSResource::IEntryDB *,128,BSResource::Hash::HPol>::Allocator<BSTScatterTableEntry<unsigned int,BSResource::IEntryDB *,BSTScatterTableDefaultKVStorage> >,128> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSResource::IEntryDB *,BSTScatterTableDefaultKVStorage,BSResource::Hash::HPol<unsigned int>,BSTStaticHashMapBase<unsigned int,BSResource::IEntryDB *,128,BSResource::Hash::HPol>::Allocator<BSTScatterTableEntry<unsigned int,BSResource::IEntryDB *,BSTScatterTableDefaultKVStorage> >,128> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IPEAVIEntryDB@BSResource@@UBSTScatterTableDefaultKVStorage@@U?$HPol@I@Hash@2@U?$Allocator@U?$BSTScatterTableEntry@IPEAVIEntryDB@BSResource@@UBSTScatterTableDefaultKVStorage@@@@@?$BSTStaticHashMapBase@IPEAVIEntryDB@BSResource@@$0IA@UHPol@Hash@2@@@$0IA@@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 15.3, 10.3 above the next one)
#include "skd_ints.h"

namespace {
// Struct_140ed0670_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed0670_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char content[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ed0670_entry_2) == 0x10, "Struct_140ed0670_entry_2 layout");
}

namespace {
// Struct_140ed0670_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed0670_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed0670_entry) == 0x18, "Struct_140ed0670_entry layout");
}
// name: BSResource::ResetEntryArray  // src: GUESS (confidence: low) (loops 0x18-stride entries, runs cleanup helper on non-null +0x10, then zeroes count and array pointe)
// sub_140ed0670: clear pending per-entry state in a1's 0x18-stride array, then reset count/array fields.

namespace {
// Struct_140ed0670_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed0670_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0xC08];
    void* entries;  // C18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed0670_self) == 0xC20, "Struct_140ed0670_self layout");
}
extern "C" void EmptyFunction_d2630(void*, void*);  // 140ed2630

extern "C" void sub_140ed0670(Struct_140ed0670_self* self /* src: GUESS (high) */) {
    s64 zero = 0;  // src: GUESS (high)
    Struct_140ed0670_entry* entry = (Struct_140ed0670_entry*)self->entries;  // src: GUESS (medium)
    try {
        if (!entry) {
            // No entry array: just reset the count and the array fields.
            *(long long*)&self->capacity = zero;
            self->unk0C = 0;
            return;
        }
        unsigned remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                // Entries with a non-null field at +0x10 get their helper cleanup run first.
                if (entry->next != zero) {
                    EmptyFunction_d2630(entry, ((Struct_140ed0670_entry_2*)entry)->content);
                    entry->next = zero;
                }
                ++entry;
            } while (remaining);
        }
        *(long long*)&self->capacity = zero;
        *(long long*)&self->entries = zero;
        self->unk0C = 0;
    } catch (...) {
        throw;
    }
}
