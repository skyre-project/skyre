// name: hkMapBase<hkDataObject_Handle,int>::insert  // src: GUESS (confidence: high) (stores a number for a handle, in a new slot or over the old value; the table grows when more than half full)
#include <intrin.h>

namespace {
// Struct_140c67280_unk00_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c67280_unk00_h {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140c67280_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c67280_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c67280_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c67280_data {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140c67280_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c67280_unk00_el {
    int unk00;                          // 00
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140c67280_k: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c67280_k {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140c67280_k) == 0x10, "Struct_140c67280_k layout");
}

namespace {
// Struct_140c67280_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c67280_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140c67280_p) == 0x10, "Struct_140c67280_p layout");
}

extern "C" void hkMapBase_hkDataObject_Handle_int_resizeTable_67ce0(void* self, long long allocator, unsigned int capacity);  // 140c67ce0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c67280(Struct_140c67280_p* table /* src: GUESS (medium) */, long long allocator /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, int valueIdx /* src: GUESS (medium) */) {
    Struct_140c67280_p* p = table;
    int cap = p->unk0C;
    if ((int)((p->unk08 & 0x7fffffffu) * 2u) > cap)
        hkMapBase_hkDataObject_Handle_int_resizeTable_67ce0(table, allocator, 2 * cap + 2);
    unsigned int isNewKey = 1;
    unsigned int mask = p->unk0C;
    char* data = (char*)p->unk00;
    Struct_140c67280_k* k = (Struct_140c67280_k*)key;
    unsigned long long key0 = k->unk00;
    unsigned int idx = mask & (0x9E3779B1u * (unsigned int)(key0 >> 4));
    unsigned long long* e = (unsigned long long*)&((Struct_140c67280_data_el*)data)[(unsigned long long)idx];
    if (e[0] != 0xFFFFFFFFFFFFFFFFull) {
        while (e[0] != k->unk00 || e[1] != k->unk08) {
            idx = mask & (idx + 1);
            e = (unsigned long long*)&((Struct_140c67280_data_el*)data)[(unsigned long long)idx];
            if (e[0] == 0xFFFFFFFFFFFFFFFFull)
                goto LABEL_9;
        }
        isNewKey = 0;
    }
LABEL_9:
    p->unk08 += isNewKey;
    unsigned long long slotBase = 3ull * idx;
    *(__m128i*)&((Struct_140c67280_data*)(&((unsigned long long*)data)[slotBase]))->unk00[0] = *(const __m128i*)key;
    ((Struct_140c67280_unk00_el*)((Struct_140c67280_unk00_h*)p->unk00)->unk10)[slotBase].unk00 = valueIdx;
    return isNewKey;
}
