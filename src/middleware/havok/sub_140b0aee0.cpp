// name: hkbFootIkModifier::Activate  // src: COMMONLIB (vtable slot 0x4 of hkbFootIkModifier, declared by hkbFootIkModifier (CommonLib))
// sub_140b0aee0 -- resize the 0x20-byte-element hkArray at +0xd8 to the count at +0x88 and reset the per-entry state:
// grow (hkArrayUtil::_reserve sub_140aa36f0 with the container heap allocator 0x1420bce08, new capacity
// max(count, 2 * capacity)) when the capacity (+0xe4 & 0x3fffffff) is short; construct the added elements as
// {16 bytes from 0x1419ba670, qword 0 at +0x10}; set the size; then for every entry i: element i +0x10 = 0 and, in
// the 0xa0-stride table at +0x80, the word +0x96 and the dword +0x88 = 0 (retail unrolls by 4); finally byte +0xed,
// dwords +0x9c, +0xc0, +0xf0 = 0. Written from the retail asm (cover3, 2026-11-22: was a STUB SKIP on the dragon
// scenario, called from sub_140af10b0).
#include "types/hkbFootIkModifier.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b0aee0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b0aee0_unk00_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140b0aee0_unk00_el) == 0x20, "Struct_140b0aee0_unk00_el layout");
}

namespace {
// Struct_140b0aee0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b0aee0_data_el {
    unsigned char legInfo[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x98];
};
static_assert(sizeof(Struct_140b0aee0_data_el) == 0xA0, "Struct_140b0aee0_data_el layout");
}

namespace {
// Struct_140b0aee0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140b0aee0_p {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140b0aee0_p) == 0x20, "Struct_140b0aee0_p layout");
}

namespace {
// Struct_140b0aee0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0aee0_t {
    unsigned char _pad_0[0x88];
    int unk88;  // 88
    unsigned char _pad_8C[0xA];
    short unk96;  // 96
};
static_assert(sizeof(Struct_140b0aee0_t) == 0x98, "Struct_140b0aee0_t layout");
}

namespace {
// Struct_140b0aee0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0aee0_arr {
    Struct_140b0aee0_unk00_el* entries;   // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0aee0_arr) == 0x10, "Struct_140b0aee0_arr layout");
}

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419ba670[];
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140b0aee0(hkbFootIkModifier* self) {
    long long n = self->legs.size;
    Struct_140b0aee0_arr* arr = (Struct_140b0aee0_arr*)&self->internalLegData;  // {data +0, size +8, capacity|flags +0xc}
    int cap = arr->capacityAndFlags & 0x3fffffff;
    if (cap < (int)n) {
        int dbl = cap + cap;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, (int)n < dbl ? dbl : (int)n, 0x20);
    }
    long long size = arr->size;
    Struct_140b0aee0_p* p = (Struct_140b0aee0_p*)(arr->entries)[size].unk00;
    int add = (int)n - (int)size;
    if (add > 0) {
        __m128 init = _mm_load_ps((const float*)kVec4_Zero_copy2);
        for (long long k = add; k; --k, ++p) {
            if (p) {
                _mm_store_ps((float*)p, init);
                p->unk10 = 0;
            }
        }
    }
    arr->size = n;
    for (long long i = 0; i < n; ++i) {
        arr->entries[i].unk10 = 0;
        Struct_140b0aee0_t* t = (Struct_140b0aee0_t*)((Struct_140b0aee0_data_el*)self->legs.data)[i].legInfo;
        t->unk96 = 0;
        t->unk88 = 0;
    }
    self->isGroundPositionValid = 0;
    *(int*)&self->errorOut = 0;
    *(int*)&self->verticalOffset = 0;
    *(int*)&self->timeStep = 0;
}
