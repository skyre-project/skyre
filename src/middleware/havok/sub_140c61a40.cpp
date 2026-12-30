// name: hkSerializeMultiMap::removeByIndex_140c61a40  // src: GUESS (confidence: medium) (takes a node out of its key's chain, corrects the map entry when it was the first and puts it into the free list)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c61a40: cloned from sub_140c61c00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140c61a40: unlink/relocate index entry a3 in 16-byte node table (free-list head at a1+0x20)
#include <intrin.h>

namespace {
// Struct_140c61a40_unk00_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c61a40_unk00_el {
    unsigned char unk00[0x8];           // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140c61a40_unk00_el_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c61a40_unk00_el_b {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140c61a40_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c61a40_v11 {
    unsigned char _pad_0[0x8];
    long long nextSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c61a40_v11) == 0x10, "Struct_140c61a40_v11 layout");
}

namespace {
// Struct_140c61a40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c61a40_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c61a40_a1) == 0x28, "Struct_140c61a40_a1 layout");
}

extern "C" int hkMapBase_findKey(void* p, unsigned long long k);  // 140aa6700

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c61a40(Struct_140c61a40_a1* self, unsigned long long key /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    long long unk00 = self->unk00;
    long long wordIndex = 2LL * index;
    int result = ((Struct_140c61a40_unk00_el*)unk00)[index].unk08;
    char* element = (char*)&((Struct_140c61a40_unk00_el*)unk00)[index];
    int unk20 = result;
    if (result != -1) {
        long long savedResult = result;
        result = index;
        _mm_storeu_si128((__m128i*)element, _mm_loadu_si128((__m128i*)&((Struct_140c61a40_unk00_el*)unk00)[savedResult]));
    } else {
        Struct_140c61a40_v11* entry = &((Struct_140c61a40_v11*)self->unk10)[(long long)hkMapBase_findKey(&self->unk10, key)];
        unk20 = *(int*)&entry->nextSlot;
        if (unk20 == index) {
            entry->nextSlot = -1;
            unk20 = index;
        } else {
            long long nextSlot = ((Struct_140c61a40_unk00_el_b*)self->unk00)[unk20].unk08;
            if (nextSlot == index) {
                ((Struct_140c61a40_unk00_el_b*)self->unk00)[unk20].unk08 = -1;
                unk20 = index;
            } else {
                entry->nextSlot = nextSlot;
                ((long long*)self->unk00)[wordIndex] = ((Struct_140c61a40_unk00_el_b*)self->unk00)[unk20].unk00;
            }
        }
    }
    ((Struct_140c61a40_unk00_el_b*)self->unk00)[(long long)unk20].unk08 = self->unk20;
    self->unk20 = unk20;
    return result;
}
