// name: BSTScatterTableBase<BSTScatterTableTraits<TESNPC const *,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESNPC const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESNPC const *,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<TESNPC const *,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESNPC const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESNPC const *,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEBVTESNPC@@IUBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEBVTESNPC@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEBVTESNPC@@IUBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 17.7, 9.8 above the next one)
// sub_1403b6080 -- clear a packed array of 0x18-byte entries (data at +0x20, count at +4, cap word at +0xc): destroy each
// entry whose +0x10 is set (sub_1403b6410(entry, entry+8)), free the storage through the MemoryManager and zero the header.
#include "mem_alloc_free_tag_sized_delete.h"

namespace {
// Struct_1403b6080_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b6080_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403b6080_entries_2) == 0x10, "Struct_1403b6080_entries_2 layout");
}

namespace {
// Struct_1403b6080_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b6080_entries {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1403b6080_entries) == 0x18, "Struct_1403b6080_entries layout");
}

namespace {
// Struct_1403b6080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b6080_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1403b6080_self) == 0x28, "Struct_1403b6080_self layout");
}
extern "C" void EmptyFunction_b6410(void*, void*);  // 1403b6410
extern "C" void sub_1403b6080(Struct_1403b6080_self* self) {
    Struct_1403b6080_entries* entries = (Struct_1403b6080_entries*)self->unk20;  // src: GUESS (medium) array base, 0x18-byte records
    if (entries == 0) {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    } else {
        int remaining = self->unk04;  // src: GUESS (medium) entry count
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                // +0x10 nonzero marks a live entry that owns a sub-object to destroy
                if (entries->unk10 != 0) {
                    EmptyFunction_b6410(entries, ((Struct_1403b6080_entries_2*)entries)->unk08);
                    entries->unk10 = 0;
                }
                ++entries;
            } while (remaining != 0);
            entries = (Struct_1403b6080_entries*)self->unk20;
        }
        MMFree21(entries);
        *(long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    }
}
