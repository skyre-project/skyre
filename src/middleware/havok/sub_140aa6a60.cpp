// name: hkMapBase<unsigned __int64,unsigned __int64,hkMapOperations<unsigned __int64> >::insert  // src: FO4_PDB (hkMapBase<unsigned __int64,unsigned __int64,hkMapOperations<unsigned __int64> >::insert, callgraph sim 0.80)
// sub_140aa6a60 -- open-addressed hash map insert/overwrite (16-byte {key,value} entries, empty key = -1,
// capacity-1 mask at +0xc, 31-bit live count at +8, entries ptr at +0).  Grows via sub_140aa6d30(map, p2,
// cap*2+2) when 2*count > cap.  Hash = (int)(key>>4) * 0x9E3779B1 (-0x61c8864f); linear probe.
// Returns 1 when a new slot was claimed (count++), 0 when an existing key was overwritten.
#include <intrin.h>
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_resizeTable(void*, void*, unsigned);  // 140aa6d30

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
};
struct Map {
    Entry* entries;
    int count;  // low 31 bits = live count (bit 31 = flag)
    unsigned mask;  // capacity-1
};
}

struct Opaque_140aa6a60_p2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned long long sub_140aa6a60(Map* m, Opaque_140aa6a60_p2* alloc /* src: GUESS (medium) */, unsigned long long key, unsigned long long val) {
    unsigned mk = m->mask;
    if (((m->count & 0x7fffffff) * 2) > (int)mk)
        hkMapBase_unsigned_long_long_unsigned_long_long_resizeTable(m, alloc, mk * 2 + 2);
    unsigned mask = m->mask;
    Entry* es = m->entries;
    int fresh = 1;
    unsigned i = (unsigned)(key >> 4) * 0x9E3779B1u & mask;
    Entry* e = &es[i];
    while (e->key != ~0ull) {
        _ReadWriteBarrier();
        if (e->key == key) {
            fresh = 0;
            break;
        }
        i = (i + 1) & mask;
        e = &es[i];
    }
    m->count += fresh;
    es[i].key = key;
    m->entries[i].val = val;
    return fresh;
}
