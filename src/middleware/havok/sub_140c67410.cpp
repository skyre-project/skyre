// name: hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo>::insert  // src: GUESS (confidence: high) (stores 24 bytes for a handle (0x28-byte slots); the table grows when more than half full)
// sub_140c67410: hash-table insert/update (key 16B, value 24B, 0x28-byte entries, linear probe, grow on load).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140c67410_idx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c67410_idx {
    unsigned char _pad_0[0x10];
    unsigned char entryValue[0x10];          // 10  src: GUESS (medium)
    unsigned char entryExtra[0x8];           // 20  src: GUESS (low)
};
}

namespace {
// Struct_140c67410_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c67410_a1 {
    unsigned char _pad_0[0x8];
    unsigned int elementCount;                 // 08  src: GUESS (medium)
    int hashMod;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c67410_a1) == 0x10, "Struct_140c67410_a1 layout");
}

extern "C" void hkMapBase_hkDataObject_Handle_resizeTable(void* self, void* allocator, unsigned int cap);  // 140c67ee0

namespace {
struct HEnt {
    unsigned long long k0, k1, v0, v1, v2;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c67410(Struct_140c67410_a1* table /* src: GUESS (medium) */, __int64 allocator /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (low) */, unsigned long long* valueIn /* src: GUESS (medium) */) {
    unsigned int isNewKey;
    int cap, c2, mask;
    unsigned int idx;
    HEnt* ent;
    HEnt* e;
    cap = table->hashMod;
    c2 = (table->elementCount & 0x7fffffffu) * 2u;
    if (c2 > cap)
        hkMapBase_hkDataObject_Handle_resizeTable(table, (void*)allocator, 2 * cap + 2);
    isNewKey = 1;
    mask = table->hashMod;
    ent = (HEnt*)((__int64*)table)[0];
    idx = (unsigned int)mask & (0x9E3779B1u * (unsigned int)(key[0] >> 4));
    e = &ent[idx];
    if (e->k0 != 0xFFFFFFFFFFFFFFFFull) {
        while (e->k0 != key[0] || e->k1 != key[1]) {
            idx = (unsigned int)mask & (idx + 1);
            e = &ent[idx];
            if (e->k0 == 0xFFFFFFFFFFFFFFFFull)
                goto LABEL_9;
        }
        isNewKey = 0;
    }
LABEL_9:
    table->elementCount += isNewKey;
    {
        HEnt* dst = (HEnt*)((__int64*)table)[0];
        __m128i k = _mm_loadu_si128((const __m128i*)key);
        __m128i v = _mm_loadu_si128((const __m128i*)valueIn);
        _mm_storeu_si128((__m128i*)&ent[idx], k);
        _mm_storeu_si128((__m128i*)&((Struct_140c67410_idx*)(&dst[idx]))->entryValue[0], v);
        ((unsigned long long*)&((Struct_140c67410_idx*)(&dst[idx]))->entryExtra[0])[0] = valueIn[2];
    }
    return isNewKey;
}
