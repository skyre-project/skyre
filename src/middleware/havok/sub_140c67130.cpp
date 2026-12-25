// name: hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::getWithDefault  // src: FO4_PDB (order: hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle> >::getWithDefault; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 170, here 142)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>

struct Ent {
    uint64_t k0;
    uint64_t k1;
    uint64_t v0;
    uint64_t v1;
};
struct Tbl {
    Ent* entries;
    int pad;
    int count;
};
struct OW {
    uint64_t lo;
    uint64_t hi;
};

extern "C" OW* sub_140c67130(Tbl* self, OW* object /* src: GUESS (low) */, uint64_t* key /* src: GUESS (medium) */, OW* def /* src: GUESS (medium) */) {
    int count = self->count;
    if (count <= 0) goto notfound;
    {
        Ent* base = self->entries;
        unsigned slotIndex = (unsigned)count & (0x9E3779B1u * (unsigned)(key[0] >> 4));
        Ent* p = base + slotIndex;
        if (p->k0 == 0xFFFFFFFFFFFFFFFFull) goto notfound;
        while (p->k0 != key[0] || p->k1 != key[1]) {
            slotIndex = (unsigned)count & (slotIndex + 1);
            p = base + slotIndex;
            if (p->k0 == 0xFFFFFFFFFFFFFFFFull) goto notfound;
        }
        object->lo = p->v0;
        object->hi = p->v1;
        return object;
    }
notfound:
    *object = *def;
    return object;
}
