// name: hkMapBase<int,int>::insert_WithAllocator  // src: GUESS (confidence: high) (stores a 32-bit value for a 32-bit key; the table grows when more than half full)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140c784b0.h"

namespace {
// Struct_140c784b0_unk00_el_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c784b0_unk00_el_b {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140c784b0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c784b0_unk00_el {
    unsigned char _pad_0[0x4];
    unsigned int mappedValue;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c784b0_unk00_el) == 0x8, "Struct_140c784b0_unk00_el layout");
}
extern "C" void hkMapBase_int_int_resizeTable(Struct_140c784b0* self, long long allocator, unsigned int newcap);  // 140c78c20

// Hash-table insert (key key, value payload); grows when 2*count > capacity; returns 1 if key was new.
extern "C" unsigned int sub_140c784b0(Struct_140c784b0* self /* src: GUESS (medium) */, long long allocator /* src: GUESS (medium) */, unsigned int key /* src: GUESS (low) */, unsigned int payload /* src: GUESS (medium) */) {
    unsigned int unk0C = self->unk0C;
    if ((int)((self->unk08 & 0x7fffffffu) * 2) > (int)unk0C)
        hkMapBase_int_int_resizeTable(self, allocator, 2 * unk0C + 2);
    int hashMask = self->unk0C;
    unsigned int result = 1;
    char* unk00 = (char*)self->unk00;
    unsigned int slotIndex = (unsigned int)hashMask & (0x9E3779B1u * key);
    unsigned int* slot = (unsigned int*)&((Struct_140c784b0_unk00_el_b*)unk00)[(size_t)slotIndex];
    if (*slot != 0xFFFFFFFFu) {
        while (*slot != key) {
            slotIndex = (unsigned int)hashMask & (slotIndex + 1);
            slot = (unsigned int*)&((Struct_140c784b0_unk00_el_b*)unk00)[(size_t)slotIndex];
            if (*slot == 0xFFFFFFFFu)
                goto LABEL_8;
        }
        result = 0;
    }
LABEL_8:
    self->unk08 += result;
    ((Struct_140c784b0_unk00_el_b*)unk00)[(size_t)slotIndex].key = key;
    ((Struct_140c784b0_unk00_el*)self->unk00)[(size_t)slotIndex].mappedValue = payload;
    return result;
}
