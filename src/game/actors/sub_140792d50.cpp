// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,IBSTCreator<IMovementParameters> const *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTStaticHashMapBase<unsigned int,IBSTCreator<IMovementParameters> const *,64,BSTScatterTableDefaultHashPolicy>::Allocator<BSTScatterTableEntry<unsigned int,IBSTCreator<IMovementParameters> const *,BSTScatterTableDefaultKVStorage> >,64> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,IBSTCreator<IMovementParameters> const *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTStaticHashMapBase<unsigned int,IBSTCreator<IMovementParameters> const *,64,BSTScatterTableDefaultHashPolicy>::Allocator<BSTScatterTableEntry<unsigned int,IBSTCreator<IMovementParameters> const *,BSTScatterTableDefaultKVStorage> >,64> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IPEBU?$IBSTCreator@VIMovementParameters@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$Allocator@U?$BSTScatterTableEntry@IPEBU?$IBSTCreator@VIMovementParameters@@@@UBSTScatterTableDefaultKVStorage@@@@@?$BSTStaticHashMapBase@IPEBU?$IBSTCreator@VIMovementParameters@@@@$0EA@UBSTScatterTableDefaultHashPolicy@@@@$0EA@@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.8, 3.0 above the next one)
// sub_140792d50: cloned from sub_1404e1f50 (same instruction shape; address references re-pointed by shapeclone.py)
// Clears the 0x18-byte entry array at a1+0x618 (calling sub_140792e50 per live entry), then zeroes the count/pointer fields.

namespace {
// Struct_140792d50_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140792d50_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mapped[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140792d50_entry_2) == 0x10, "Struct_140792d50_entry_2 layout");
}

namespace {
// Struct_140792d50_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140792d50_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140792d50_entry) == 0x18, "Struct_140792d50_entry layout");
}

namespace {
// Struct_140792d50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140792d50_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int freeCount;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x608];
    void* entries;  // 618  src: GUESS (medium)
};
static_assert(sizeof(Struct_140792d50_self) == 0x620, "Struct_140792d50_self layout");
}
extern "C" void EmptyFunction_92e50(void*, void*);  // 140792e50

extern "C" void sub_140792d50(Struct_140792d50_self* self /* src: GUESS (high) */) {
    try {
        Struct_140792d50_entry* entry = (Struct_140792d50_entry*)self->entries;  // src: GUESS (medium) entry array base
        if (entry) {
            int count = self->count;  // src: GUESS (medium) live entry count
            if (count) {
                do {
                    --count;
                    if (entry->next) {
                        EmptyFunction_92e50(entry, ((Struct_140792d50_entry_2*)entry)->mapped);
                        entry->next = 0;
                    }
                    ++entry;
                } while (count);
            }
            *(long long*)&self->count = 0;
            self->entries = 0;
            self->freeCount = 0;
        } else {
            *(long long*)&self->count = 0;
            self->freeCount = 0;
        }
    } catch (...) {
        throw;
    }
}
