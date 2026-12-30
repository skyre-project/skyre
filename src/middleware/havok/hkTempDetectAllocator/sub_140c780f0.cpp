// name: hkMapBase::get_140c780f0  // src: GUESS (confidence: high) (finds a key and copies its value; returns 0 (HK_SUCCESS) or 1)
#include <intrin.h>

namespace {
// Struct_140c780f0_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c780f0_base {
    unsigned char _pad_0[0x8];
    unsigned char storedVector[0x10];          // 08  src: GUESS (low)
    double storedDouble;                       // 18  src: GUESS (low)
};
}

namespace {
// Struct_140c780f0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c780f0_a3 {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_140c780f0_a3) == 0x18, "Struct_140c780f0_a3 layout");
}

namespace {
// Struct_140c780f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c780f0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int hashMod;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c780f0_a1) == 0x10, "Struct_140c780f0_a1 layout");
}
// sub_140c780f0: indexed 24-byte element copy from container; returns 1 if index out of range, else 0
extern "C" int hkMapBase_findKey_77f50(void* self, int key);  // 140c77f50

extern "C" int sub_140c780f0(Struct_140c780f0_a1* map /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, Struct_140c780f0_a3* outValue /* src: GUESS (high) */) {
    int idx = hkMapBase_findKey_77f50(map, key);
    if (idx > map->hashMod)
        return 1;
    char* base = (char*)map->entries;
    long long off = (long long)idx << 5;
    __m128 v = _mm_loadu_ps((float*)&((Struct_140c780f0_base*)((char*)base + off))->storedVector[0]);
    double d = ((Struct_140c780f0_base*)((char*)base + off))->storedDouble;
    _mm_storeu_ps((float*)outValue, v);
    outValue->unk10 = d;
    return 0;
}
