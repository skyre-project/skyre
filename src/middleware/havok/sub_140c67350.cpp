// name: hkMapBase<hkDataObject_Handle,hkDataObject_Handle>::insert  // src: GUESS (confidence: high) (stores a handle for a handle (0x20-byte slots); the table grows when more than half full)
// sub_140c67350: hash-table insert/overwrite (16-byte key, 16-byte value, 0x20-byte slots, linear probe, grow when 2*count > mask)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140c67350_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c67350_base_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140c67350_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c67350_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char mappedHandle[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c67350_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c67350_e {
    unsigned long long keyLow;           // 00  src: GUESS (medium)
    unsigned long long keyHigh;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c67350_e) == 0x10, "Struct_140c67350_e layout");
}

namespace {
// Struct_140c67350_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c67350_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int hashMask;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c67350_a1) == 0x10, "Struct_140c67350_a1 layout");
}

extern "C" void hkMapBase_hkDataObject_Handle_hkDataObject_Handle_resizeTable(char* self, __int64 allocator, unsigned int newCap);  // 140c67de0

extern "C" unsigned int sub_140c67350(Struct_140c67350_a1* table /* src: GUESS (medium) */, __int64 allocator /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (low) */, unsigned long long* valueIn /* src: GUESS (medium) */) {
    int cnt0 = table->count & 0x7fffffffu;
    unsigned int mask0 = table->hashMask;
    if ((int)(cnt0 * 2) > (int)mask0)
        hkMapBase_hkDataObject_Handle_hkDataObject_Handle_resizeTable((char*)table, allocator, 2 * mask0 + 2);

    unsigned int r = 1;
    unsigned int m = table->hashMask;
    char* base = (char*)table->entries;
    unsigned int idx = m & (0x9E3779B1u * (unsigned int)(key[0] >> 4));
    Struct_140c67350_e* e = (Struct_140c67350_e*)&((Struct_140c67350_base_el*)base)[(size_t)idx];
    if (e->keyLow != 0xFFFFFFFFFFFFFFFFull) {
        while (e->keyLow != key[0] || e->keyHigh != key[1]) {
            idx = m & (idx + 1);
            e = (Struct_140c67350_e*)&((Struct_140c67350_base_el*)base)[(size_t)idx];
            if (e->keyLow == 0xFFFFFFFFFFFFFFFFull)
                goto done;
        }
        r = 0;
    }
done:
    table->count += r;
    size_t off = 0x20 * (size_t)idx;
    _mm_storeu_si128((__m128i*)(base + off), _mm_loadu_si128((const __m128i*)key));
    _mm_storeu_si128((__m128i*)&((Struct_140c67350_unk00*)((char*)table->entries + off))->mappedHandle[0], _mm_loadu_si128((const __m128i*)valueIn));
    return r;
}
