// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,IBSTCreator<BSPathingSolution> const *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTStaticHashMapBase<unsigned int,IBSTCreator<BSPathingSolution> const *,64,BSTScatterTableDefaultHashPolicy>::Allocator<BSTScatterTableEntry<unsigned int,IBSTCreator<BSPathingSolution> const *,BSTScatterTableDefaultKVStorage> >,64> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,IBSTCreator<BSPathingSolution> const *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTStaticHashMapBase<unsigned int,IBSTCreator<BSPathingSolution> const *,64,BSTScatterTableDefaultHashPolicy>::Allocator<BSTScatterTableEntry<unsigned int,IBSTCreator<BSPathingSolution> const *,BSTScatterTableDefaultKVStorage> >,64> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IPEBU?$IBSTCreator@VBSPathingSolution@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$Allocator@U?$BSTScatterTableEntry@IPEBU?$IBSTCreator@VBSPathingSolution@@@@UBSTScatterTableDefaultKVStorage@@@@@?$BSTStaticHashMapBase@IPEBU?$IBSTCreator@VBSPathingSolution@@@@$0EA@UBSTScatterTableDefaultHashPolicy@@@@$0EA@@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.8, 3.0 above the next one)
// sub_1407ac990: walk a1->table (0x18-byte entries, count at +4), release each live entry, then clear the table fields.

namespace {
// Struct_1407ac990_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ac990_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407ac990_entry_2) == 0x10, "Struct_1407ac990_entry_2 layout");
}

namespace {
// Struct_1407ac990_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ac990_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1407ac990_entry) == 0x18, "Struct_1407ac990_entry layout");
}

namespace {
// Struct_1407ac990_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ac990_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x608];
    void* unk618;  // 618
};
static_assert(sizeof(Struct_1407ac990_self) == 0x620, "Struct_1407ac990_self layout");
}
extern "C" void EmptyFunction_acbe0(void*, void*);  // 1407acbe0

extern "C" void sub_1407ac990(Struct_1407ac990_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1407ac990_entry* entry = (Struct_1407ac990_entry*)self->unk618;  // src: GUESS (medium)
        if (entry) {
            int remaining = self->unk04;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->unk10) {
                        // release the entry's owned object before clearing its slot
                        EmptyFunction_acbe0(entry, ((Struct_1407ac990_entry_2*)entry)->unk08);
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
