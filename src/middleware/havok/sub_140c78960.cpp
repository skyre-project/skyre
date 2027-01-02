// name: hkMapBase::remove_ByKey_140c78960  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c78960: compare sub_140c77fa0 result against this+0xC; else call sub_140c789a0, return 0/1.
#include "types/Struct_140af1980.h"
extern "C" unsigned long long hkMapBase_findKey_77fa0(long long* self, unsigned long long key);  // 140c77fa0
extern "C" void hkMapBase_remove_789a0(Struct_140af1980* self, unsigned long long idxq);  // 140c789a0
#include "types/_hk.h"

extern "C" int sub_140c78960(Struct_140af1980* self, unsigned long long key /* src: GUESS (medium) */) {
    unsigned long long n = hkMapBase_findKey_77fa0((long long*)self, key);
    if ((int)n <= (int)self->hashMask) {
        hkMapBase_remove_789a0(self, n);
        return 0;
    }
    return 1;
}
