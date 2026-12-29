// name: hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo>::insert  // src: GUESS (confidence: high) (stores 24 bytes for a handle (0x28-byte slots); the table grows when more than half full)
// sub_140c67410: hash-table insert/update (key 16B, value 24B, 0x28-byte entries, linear probe, grow on load).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140c67410_idx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c67410_idx {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
};
}

namespace {
// Struct_140c67410_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c67410_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140c67410_a1) == 0x10, "Struct_140c67410_a1 layout");
}

extern "C" void hkMapBase_hkDataObject_Handle_resizeTable(void* self, void* allocator, unsigned int cap);  // 140c67ee0

namespace {
struct HEnt {
    unsigned long long k0, k1, v0, v1, v2;
};
}

extern "C" unsigned int sub_140c67410(Struct_140c67410_a1* a1, __int64 allocator /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (low) */, unsigned long long* a4) {
    unsigned int v8;
    int cap, c2, mask;
    unsigned int idx;
    HEnt* ent;
    HEnt* e;
    cap = a1->unk0C;
    c2 = (a1->unk08 & 0x7fffffffu) * 2u;
    if (c2 > cap)
        hkMapBase_hkDataObject_Handle_resizeTable(a1, (void*)allocator, 2 * cap + 2);
    v8 = 1;
    mask = a1->unk0C;
    ent = (HEnt*)((__int64*)a1)[0];
    idx = (unsigned int)mask & (0x9E3779B1u * (unsigned int)(key[0] >> 4));
    e = &ent[idx];
    if (e->k0 != 0xFFFFFFFFFFFFFFFFull) {
        while (e->k0 != key[0] || e->k1 != key[1]) {
            idx = (unsigned int)mask & (idx + 1);
            e = &ent[idx];
            if (e->k0 == 0xFFFFFFFFFFFFFFFFull)
                goto LABEL_9;
        }
        v8 = 0;
    }
LABEL_9:
    a1->unk08 += v8;
    {
        HEnt* dst = (HEnt*)((__int64*)a1)[0];
        __m128i k = _mm_loadu_si128((const __m128i*)key);
        __m128i v = _mm_loadu_si128((const __m128i*)a4);
        _mm_storeu_si128((__m128i*)&ent[idx], k);
        _mm_storeu_si128((__m128i*)&((Struct_140c67410_idx*)(&dst[idx]))->unk10[0], v);
        ((unsigned long long*)&((Struct_140c67410_idx*)(&dst[idx]))->unk20[0])[0] = a4[2];
    }
    return v8;
}
