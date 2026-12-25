// name: hkMapBase::clear  // src: GUESS (confidence: high) (fills every key slot with 0xFFFFFFFF empty marker and masks m_numElems down to its high bit)
// sub_140c77d40: hkMapBase<unsigned int, unsigned int>::clear — resets all table keys to -1 and zeroes m_numElems count bits
#include <stdint.h>

namespace {
struct Map32 {
    struct Pair {
        uint32_t key;
        uint32_t val;
    };
    Pair* m_elem;
    int32_t m_numElems;
    int32_t m_hashMod;
};
}  // namespace

extern "C" void sub_140c77d40(Map32* self) {
    int count = self->m_hashMod + 1;
    for (int i = 0; i < count; ++i) {
        self->m_elem[i].key = 0xFFFFFFFFu;
    }
    self->m_numElems &= 0x80000000;
}
