// name: hkMultiMap<unsigned long long,unsigned long long>::removeAll  // src: GUESS (confidence: high) (the closest library function by code is that of hkBase.lib; removes every slot that has the key and returns how many there were)
// locals: src: GUESS (confidence: medium) (named from their use)
// Open-addressing hash table: remove all entries whose key == a2 (16-byte slots, -1 = empty); returns count removed.

namespace {
// Struct_140ac5a20_unk00_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac5a20_unk00_el_b {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140ac5a20_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac5a20_unk00_el {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140ac5a20_unk00_el) == 0x10, "Struct_140ac5a20_unk00_el layout");
}

namespace {
// Struct_140ac5a20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac5a20_a1 {
    Struct_140ac5a20_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int hashMod;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac5a20_a1) == 0x10, "Struct_140ac5a20_a1 layout");
}
extern "C" void hkMapBase_remove_c58a0(char* table, unsigned long long idx);  // 140ac58a0

extern "C" unsigned int sub_140ac5a20(Struct_140ac5a20_a1* self, unsigned long long key /* src: GUESS (medium) */) {
    char* unk00 = (char*)self->entries;
    unsigned int result = 0;
    unsigned int homeSlot = self->hashMod & ((unsigned int)key * 0x9E3779B1u);
    unsigned int slotIndex = homeSlot;
    for (unsigned long long i = homeSlot; self->entries[slotIndex].unk00 != 0xFFFFFFFFFFFFFFFFULL; i = slotIndex) {
        if (((Struct_140ac5a20_unk00_el_b*)unk00)[i].key == key) {
            hkMapBase_remove_c58a0((char*)self, i);
            ++result;
            slotIndex = homeSlot;
        } else {
            slotIndex = self->hashMod & (slotIndex + 1);
        }
        unk00 = (char*)self->entries;
    }
    return result;
}
