// name: hkMapBase::remove_ByKey_140c78ab0  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c78ab0: returns 1 if sub_140c77ff0 result > self->+0xC, else calls sub_140c78af0 and returns 0
#include "types/Struct_140af1980.h"
extern "C" unsigned long long hkMapBase_findKey_77ff0(long long* self, unsigned long long key);  // 140c77ff0
extern "C" void hkMapBase_remove_78af0(Struct_140af1980* self, unsigned long long idxq);  // 140c78af0
#include "types/_hk.h"

extern "C" int sub_140c78ab0(Struct_140af1980* self, unsigned long long key /* src: GUESS (medium) */) {
    unsigned long long n = hkMapBase_findKey_77ff0((long long*)self, key);
    if ((int)n <= (int)self->hashMask) {
        hkMapBase_remove_78af0(self, n);
        return 0;
    }
    return 1;
}
