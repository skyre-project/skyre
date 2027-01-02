// name: hkMapBase::remove_ByKey_140c78810  // src: GUESS (confidence: high) (finds the key and removes its slot; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140af1980.h"
extern "C" unsigned long long hkMapBase_findKey_77f50(long long* self, unsigned long long key);  // 140c77f50
extern "C" void hkMapBase_remove_78850(Struct_140af1980* self, unsigned long long idxq);  // 140c78850
#include "types/_hk.h"

extern "C" int sub_140c78810(Struct_140af1980* self, unsigned long long key /* src: GUESS (medium) */) {
    unsigned long long n = hkMapBase_findKey_77f50((long long*)self, key);
    if ((int)n <= (int)self->hashMask) {
        hkMapBase_remove_78850(self, n);
        return 0;
    }
    return 1;
}
