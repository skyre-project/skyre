// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,IBSTCreator<BSPathingLockData> const *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTStaticHashMapBase<unsigned int,IBSTCreator<BSPathingLockData> const *,64,BSTScatterTableDefaultHashPolicy>::Allocator<BSTScatterTableEntry<unsigned int,IBSTCreator<BSPathingLockData> const *,BSTScatterTableDefaultKVStorage> >,64> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,IBSTCreator<BSPathingLockData> const *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTStaticHashMapBase<unsigned int,IBSTCreator<BSPathingLockData> const *,64,BSTScatterTableDefaultHashPolicy>::Allocator<BSTScatterTableEntry<unsigned int,IBSTCreator<BSPathingLockData> const *,BSTScatterTableDefaultKVStorage> >,64> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IPEBU?$IBSTCreator@VBSPathingLockData@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$Allocator@U?$BSTScatterTableEntry@IPEBU?$IBSTCreator@VBSPathingLockData@@@@UBSTScatterTableDefaultKVStorage@@@@@?$BSTStaticHashMapBase@IPEBU?$IBSTCreator@VBSPathingLockData@@@@$0EA@UBSTScatterTableDefaultHashPolicy@@@@$0EA@@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.8, 3.0 above the next one)
// sub_1404e2c30: cloned from sub_1404e1f50 (same instruction shape; address references re-pointed by shapeclone.py)
// Clears the 0x18-byte entry array at a1+0x618 (calling sub_1404e2d60 per live entry), then zeroes the count/pointer fields.

namespace {
// Struct_1404e2c30_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e2c30_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404e2c30_entry_2) == 0x10, "Struct_1404e2c30_entry_2 layout");
}

namespace {
// Struct_1404e2c30_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e2c30_entry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1404e2c30_entry) == 0x18, "Struct_1404e2c30_entry layout");
}

namespace {
// Struct_1404e2c30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e2c30_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x608];
    void* unk618;  // 618
};
static_assert(sizeof(Struct_1404e2c30_self) == 0x620, "Struct_1404e2c30_self layout");
}
extern "C" void EmptyFunction_e2d60();  // 1404e2d60

extern "C" void sub_1404e2c30(Struct_1404e2c30_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1404e2c30_entry* entry = (Struct_1404e2c30_entry*)self->unk618;  // src: GUESS (medium) entry array base
        if (entry) {
            int remaining = self->unk04;  // src: GUESS (medium) entry count
            if (remaining) {
                do {
                    --remaining;
                    if (entry->unk10) {
                        ((void (*)(void*, void*))EmptyFunction_e2d60)(entry, ((Struct_1404e2c30_entry_2*)entry)->unk08);
                        entry->unk10 = 0;
                    }
                    ++entry;
                } while (remaining);
            }
            *(long long*)&self->unk04 = 0;
            self->unk618 = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->unk04 = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
