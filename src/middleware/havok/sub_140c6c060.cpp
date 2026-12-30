// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps>::insert  // src: FO4_PDB (order: between 140c6baa0 and 140c6d1b0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 212, here 197)
// sub_140c6c060: cloned from sub_140c67280 (same instruction shape; address references re-pointed by shapeclone.py)
#include <intrin.h>

namespace {
// Struct_140c6c060_unk00_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c6c060_unk00_h {
    unsigned char _pad_0[0x10];
    unsigned char mappedIndices[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c6c060_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c6c060_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c6c060_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c6c060_data {
    unsigned char key[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c6c060_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c6c060_unk00_el {
    int mappedIndex;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140c6c060_k: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6c060_k {
    unsigned long long keyLow;           // 00  src: GUESS (medium)
    unsigned long long keyHigh;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6c060_k) == 0x10, "Struct_140c6c060_k layout");
}

namespace {
// Struct_140c6c060_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6c060_p {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6c060_p) == 0x10, "Struct_140c6c060_p layout");
}

extern "C" void hkMapBase_hkDataObject_Handle_int_resizeTable_6c360(void* self, long long allocator, unsigned int capacity);  // 140c6c360

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c6c060(Struct_140c6c060_p* table /* src: GUESS (medium) */, long long allocator /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, int valueIdx /* src: GUESS (medium) */) {
    Struct_140c6c060_p* p = table;
    int cap = p->hashMask;
    if ((int)((p->count & 0x7fffffffu) * 2u) > cap)
        hkMapBase_hkDataObject_Handle_int_resizeTable_6c360(table, allocator, 2 * cap + 2);
    unsigned int isNewKey = 1;
    unsigned int mask = p->hashMask;
    char* data = (char*)p->entries;
    Struct_140c6c060_k* k = (Struct_140c6c060_k*)key;
    unsigned long long key0 = k->keyLow;
    unsigned int idx = mask & (0x9E3779B1u * (unsigned int)(key0 >> 4));
    unsigned long long* e = (unsigned long long*)&((Struct_140c6c060_data_el*)data)[(unsigned long long)idx];
    if (e[0] != 0xFFFFFFFFFFFFFFFFull) {
        while (e[0] != k->keyLow || e[1] != k->keyHigh) {
            idx = mask & (idx + 1);
            e = (unsigned long long*)&((Struct_140c6c060_data_el*)data)[(unsigned long long)idx];
            if (e[0] == 0xFFFFFFFFFFFFFFFFull)
                goto LABEL_9;
        }
        isNewKey = 0;
    }
LABEL_9:
    p->count += isNewKey;
    unsigned long long slotBase = 3ull * idx;
    *(__m128i*)&((Struct_140c6c060_data*)(&((unsigned long long*)data)[slotBase]))->key[0] = *(const __m128i*)key;
    ((Struct_140c6c060_unk00_el*)((Struct_140c6c060_unk00_h*)p->entries)->mappedIndices)[slotBase].mappedIndex = valueIdx;
    return isNewKey;
}
