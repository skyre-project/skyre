// name: hkMapBase::insert_140c78610  // src: GUESS (confidence: high) (stores a 32-bit value for a 64-bit key; the table grows when more than half full)
// Hash-map insert (u64 key -> i32 value, linear probing, grow when 2*count > cap); returns 1 if new key inserted.
#include "types/Struct_140c78610.h"
#include "array_element.h"

namespace {
// Struct_140c78610_unk00_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c78610_unk00_el {
    unsigned long long key;           // 00  src: GUESS (medium)
    int storedValue;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];          // 0C
};
}
extern "C" void hkMapBase_unsigned_int64_int_resizeTable(Struct_140c78610* map, long long allocator, unsigned int newcap);  // 140c78e10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c78610(Struct_140c78610* self, long long allocator /* src: GUESS (medium) */, unsigned long long key, int val) {
    unsigned int cap = self->unk0C;
    if ((int)((self->unk08 & 0x7fffffffu) * 2u) > (int)cap)
        hkMapBase_unsigned_int64_int_resizeTable(self, allocator, 2 * cap + 2);
    unsigned int mask = self->unk0C;
    char* data = (char*)self->unk00;
    unsigned int isNew = 1;
    unsigned int idx = mask & (0x9E3779B1u * (unsigned int)(key >> 4));
    unsigned long long* e = (unsigned long long*)ARRAY_ELEMENT(Struct_140c78610_unk00_el, data, idx);
    if (*e != 0xFFFFFFFFFFFFFFFFull) {
        while (*e != key) {
            idx = mask & (idx + 1);
            e = (unsigned long long*)ARRAY_ELEMENT(Struct_140c78610_unk00_el, data, idx);
            if (*e == 0xFFFFFFFFFFFFFFFFull)
                goto LABEL_8;
        }
        isNew = 0;
    }
LABEL_8:
    self->unk08 += isNew;
    ARRAY_ELEMENT(Struct_140c78610_unk00_el, data, idx)->key = key;
    ARRAY_ELEMENT(Struct_140c78610_unk00_el, self->unk00, idx)->storedValue = val;
    return isNew;
}
