// name: hkMapBase<unsigned __int64,unsigned __int64,hkMapOperations<unsigned __int64>>::findOrInsertKey  // src: FO4_PDB (order: hkMapBase<unsigned __int64,unsigned __int64,hkMapOperations<unsigned __int64> >::findOrInsertKey; position, no other candidate close, 1 direct neighbour paired; FO4 size 182, here 174)
// sub_140aa6770: hkPointerMap<unsigned __int64, __int64>::insert
#include <stdint.h>
#include "skd_ints.h"

// Opaque_140aa6770_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140aa6770_alloc;

extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_resizeTable(void* self, void* alloc, int n);  // 140aa6d30

namespace {
struct PointerMap {
    struct Pair {
        uint64_t key;
        uint64_t val;
    };
    Pair* m_elem;
    int m_numElems;
    int m_hashMod;
};
}  // namespace

extern "C" int sub_140aa6770(PointerMap* self, Opaque_140aa6770_alloc* alloc, uint64_t key, u64 val) {
    int hashMod = self->m_hashMod;
    if (2 * (self->m_numElems & 0x7FFFFFFF) > hashMod) {
        hkMapBase_unsigned_long_long_unsigned_long_long_resizeTable(self, alloc, 2 * hashMod + 2);
    }

    int mod = self->m_hashMod;
    PointerMap::Pair* elem = self->m_elem;
    unsigned int idx = ((unsigned int)(key >> 4) * 0x9E3779B1u) & mod;
    PointerMap::Pair* cur = elem + idx;
    if (cur->key != key) {
        while (cur->key != (uint64_t)-1) {
            idx = (idx + 1) & mod;
            cur = elem + idx;
            if (cur->key == key) {
                return idx;
            }
        }
        elem[idx].key = key;
        self->m_elem[idx].val = val;
        self->m_numElems++;
    }
    return idx;
}
