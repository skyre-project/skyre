// name: hkpLinkedCollidable::getCollisionEntriesSorted  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 1.000))
// hkArray<hkVector4> copy-assign from the member array at self+0x70/+0x78 into *dst,
// followed by a sort of the result when the owner's mode byte is 5.
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c03870_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c03870_data_el {
    unsigned char collisionEntry[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c03870_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c03870_self_2 {
    unsigned char _pad_0[0x160];
    unsigned char motionType[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c03870_self_2) == 0x168, "Struct_140c03870_self_2 layout");
}

namespace {
// Struct_140c03870_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpLinkedCollidable at the same offsets
struct Struct_140c03870_self {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x4F];
    void* collisionEntries;                        // 70
    int entryCount;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140c03870_self) == 0x80, "Struct_140c03870_self layout");
}

struct Arr16 {
    char* data;
    int size;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void* alloc, Arr16* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkAlgorithm_quickSortRecursive_03a10(char* base, int lo, int hi, void* cmp);  // 140c03a10
extern "C" void sub_140c039f0();

extern "C" long long sub_140c03870(Struct_140c03870_self* self, Arr16* dest /* src: GUESS (medium) */) {
    int n = self->entryCount;
    int common = n;
    if (n > dest->size)
        common = dest->size;
    int cap = dest->cap & 0x3FFFFFFF;
    if (cap < n) {
        int dbl = 2 * cap;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, dest, n < dbl ? dbl : n, 0x10);
    }
    char* p = dest->data;
    if (common > 0) {
        long long off = (char*)self->collisionEntries - p;
        long long i = common;
        do {
            __m128i v = _mm_loadu_si128((__m128i*)(p + off));
            p += 0x10;
            _mm_storeu_si128((__m128i*)(p - 0x10), v);
            --i;
        } while (i);
    }
    long long rest = n - common;
    char* q = (char*)&((Struct_140c03870_data_el*)dest->data)[common];
    if (rest > 0) {
        long long off = (char*)self->collisionEntries - dest->data;
        do {
            if (q)
                _mm_storeu_si128((__m128i*)q, _mm_loadu_si128((__m128i*)(q + off)));
            q += 0x10;
            --rest;
        } while (rest);
    }
    dest->size = n;
    long long result = self->ownerOffset;
    if (*(unsigned char*)(result + (char*)((Struct_140c03870_self_2*)self)->motionType) == 5 && n > 1)
        hkAlgorithm_quickSortRecursive_03a10(dest->data, 0, n - 1, (void*)sub_140c039f0);
    return result;
}
