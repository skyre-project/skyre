// name: hkMapBase<unsigned long long,unsigned long long>::remove_ByKey  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// sub_140aa6bb0 -- BSTArray-like reserve: n = sub_140aa6700(this, a2); if n <= capacity(+0xc) grow via sub_140aa6bf0(this, n) and return 0, else return 1.
#include "types/Struct_140af1980.h"
extern "C" unsigned long long hkMapBase_findKey(long long* self, unsigned long long key);  // 140aa6700
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove(Struct_140af1980* self, unsigned long long idxq);  // 140aa6bf0

extern "C" int sub_140aa6bb0(Struct_140af1980* self, unsigned long long key /* src: GUESS (medium) */) {
    unsigned long long n = hkMapBase_findKey((long long*)self, key);
    if ((int)n <= (int)self->hashMask) {
        hkMapBase_unsigned_long_long_unsigned_long_long_remove(self, n);
        return 0;
    }
    return 1;
}
