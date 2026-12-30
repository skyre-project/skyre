// name: hkMapBase<unsigned long long,unsigned long long>::remove  // src: GUESS (confidence: high) (empties a slot and moves the following keys of the probe chain back)
// sub_140aa6bf0 -- open-addressing hash table (16-byte slots, -1 = empty): remove slot idx and backward-shift the probe chain
#include "types/Struct_140af1980.h"

namespace {
// Struct_140af1980_unk00_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140af1980_unk00_el {
    unsigned long long unk00;           // 00
    long long unk08;                    // 08
};
}

namespace {
// Struct_140aa6bf0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aa6bf0_unk00 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}
extern "C" void sub_140aa6bf0(Struct_140af1980* self, unsigned long long idxq) {
    unsigned idx = idxq;
    *(int*)&self->entryCount -= 1;
    ((Struct_140af1980_unk00_el*)self->entries)[(unsigned long long)idx].unk00 = 0xFFFFFFFFFFFFFFFFull;
    unsigned mask = self->hashMask;
    long long base = (long long)self->entries;
    unsigned u5 = (mask + idx) & mask;
    long long v = *(long long*)&((Struct_140af1980_unk00_el*)base)[(unsigned long long)u5].unk00;
    while (v != -1) {
        u5 = (u5 + mask) & mask;
        v = *(long long*)&((Struct_140af1980_unk00_el*)base)[(unsigned long long)u5].unk00;
    }
    unsigned u3 = (idx + 1) & mask;
    u5 = (u5 + 1) & mask;
    long long off = (unsigned long long)u3 * 0x10;
    v = *(long long*)(base + off);
    while (v != -1) {
        unsigned long long key = *(unsigned long long*)((long long)self->entries + off);
        mask = ((unsigned)(key >> 4) * 0x9E3779B1u) & mask;
        if (((u3 < u5 || mask <= idx) && (idx <= u3 || (mask <= idx && u3 < mask))) && (mask <= idx || u5 <= mask)) {
            ((Struct_140af1980_unk00_el*)self->entries)[(unsigned long long)idx].unk00 = key;
            ((Struct_140af1980_unk00_el*)self->entries)[(unsigned long long)idx].unk08 = ((Struct_140aa6bf0_unk00*)((char*)self->entries + off))->unk08;
            *(long long*)(off + (long long)self->entries) = -1;
            idx = u3;
        }
        mask = self->hashMask;
        u3 = (u3 + 1) & mask;
        off = (unsigned long long)u3 * 0x10;
        v = *(long long*)(off + (long long)self->entries);
    }
}
