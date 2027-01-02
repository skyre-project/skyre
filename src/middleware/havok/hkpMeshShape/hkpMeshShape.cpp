// hkpMeshShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMeshShape.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpMeshShape.h"
#include "second_base.h"
#include <stdint.h>
namespace {
struct Entry50 {
    char pad[0x48];
    int base;
    int pad4c;
};

struct Obj {
    char pad0[0x40];
    unsigned int shift;
    unsigned int pad44;
    Entry50* entries;
    uint64_t pad50;
    uint16_t* data;
};
}
namespace {
struct Bucket {
    char pad0[0x19];
    uint8_t idxSize;
    char pad1[0x0e];
    uint8_t* indices;
    int32_t idxStride;
    int32_t pad2;
    char* values;
    int32_t valStride;
    char pad3[0x0c];
};

struct Table {
    char pad0[0x20];
    uint32_t shift;
    uint32_t pad1;
    Bucket* buckets;
};
}

// sub_140c55fa0  name: hkpMeshShape::SetWeldingInfo  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xc of hkpShapeCollection; the name our header has for it from CommonLib; LE: setWeldingInfo)
// sub_140c55fa0: paged 16-bit table write indexed by bit-split key
void hkpMeshShape::SetWeldingInfo_140c55fa0(unsigned int idx, uint16_t val) {
    SKD_FN(140c55fa0);
    Obj* self = (Obj*)this;
    int hi = (int)(idx >> (32 - self->shift));
    unsigned int lo = (0xFFFFFFFFu >> self->shift) & idx;
    int pos = self->entries[hi].base + (int)lo;
    self->data[pos] = val;
}

// sub_140c56530  name: hkpMeshShape::getCollisionFilterInfo  // src: LE_MAP (?getCollisionFilterInfo@hkpMeshShape@@UBEII@Z, matched by vtable slot 0x4 of hkpStorageMeshShape (+0x20) +2 more)
// sub_140c56530: two-level indexed table lookup returning 32-bit value at slot or 0
uint32_t hkpMeshShape::getCollisionFilterInfo_140c56530(uint32_t key) {
    SKD_FN(140c56530);
    const WholeObject<hkpMeshShape, 0x20> self(this);  // called through the hkpShapeContainer part at 20
    uint32_t shift = self->numBitsForSubpartIndex;
    const Bucket* bucket = &((Bucket*const)self->subparts.data)[(int32_t)(key >> (32 - shift))];
    const uint8_t* indices = bucket->indices;
    if (indices) {
        uint32_t offset = (key & (0xFFFFFFFFu >> shift)) * (uint32_t)bucket->idxStride;
        int32_t idx;
        if (bucket->idxSize == 1) {
            idx = indices[offset];
        } else {
            idx = *(const uint16_t*)(indices + offset);
        }
        if (idx != -1) {
            const uint32_t* val = (const uint32_t*)(bucket->values + (int64_t)(idx * bucket->valStride));
            if (val) {
                return *val;
            }
        }
    }
    return 0;
}
