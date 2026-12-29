// name: Copier::addObjectToDo  // src: GUESS (confidence: medium) (when the object is not copied or listed yet, adds its handle to the list of those to copy; returns its state)
// sub_140c67ff0: lookup or insert 16-byte entry in context tables
#include "types/Struct_140c66710.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c67ff0_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c67ff0_base {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned long long unk20;           // 20
};
}

namespace {
// Struct_140c67ff0_base2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c67ff0_base2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned long long unk20;           // 20
};
}

namespace {
// Struct_140c67ff0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c67ff0_a2 {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char unk09;                // 09
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c67ff0_a2) == 0x10, "Struct_140c67ff0_a2 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int cap;
};
}

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_insert(__int64* a1, __m128i* keyPtr, __m128i* a3);  // 140c674f0
extern "C" int hkMapBase_hkDataObject_Handle_Copier_LiveObjectInfo_findKey(__int64* a1, __m128i* a2);  // 140c66ab0
extern "C" void** DAT_1420bce08;

extern "C" int sub_140c67ff0(Struct_140c66710* a1, Struct_140c67ff0_a2* a2, const __m128i* a3) {
    if ((uint32_t)a1->unk78 != 0 && a2->unk09 != 0) {
        int32_t count = a1->unk50;
        int32_t idx = 0;
        if (count > 0) {
            uint64_t k0 = ((const uint64_t*)a3)[0];
            int64_t n = count;
            const uint64_t* p = (const uint64_t*)a1->unk48;
            int64_t i = 0;
            while (p[0] != k0 || p[1] != ((const uint64_t*)a3)[1]) {
                ++idx;
                ++i;
                p += 2;
                if (i >= n)
                    goto lookup_table;
            }
            if (idx != -1)
                return 1;
        }
    }

lookup_table:
    __m128i key = _mm_loadu_si128(a3);
    int pos = hkMapBase_hkDataObject_Handle_Copier_LiveObjectInfo_findKey((__int64*)&a1->unk38, &key);
    if (pos <= a1->unk44) {
        char* base = (char*)a1->unk38;
        int64_t off = (int64_t)pos * 40;
        uint64_t extra = *(uint64_t*)&((Struct_140c67ff0_base*)((char*)base + off))->unk20;
        __m128i val = _mm_loadu_si128((const __m128i*)&((Struct_140c67ff0_base*)((char*)base + off))->unk10[0]);
        if (a2->unk08 != 0) {
            _mm_storeu_si128((__m128i*)a2->unk00, val);
        } else {
            _mm_storel_epi64((__m128i*)a2->unk00, val);
        }
        char* base2 = (char*)a1->unk38;
        uint32_t inc = (a2->unk09 != 0) ? 1 : 0;
        extra = (extra & 0xFFFFFFFF00000000ULL) | (uint32_t)((uint32_t)extra + inc);
        _mm_storeu_si128((__m128i*)&((Struct_140c67ff0_base2*)((char*)base2 + off))->unk10[0], val);
        *(uint64_t*)&((Struct_140c67ff0_base2*)((char*)base2 + off))->unk20 = extra;
    } else {
        key = _mm_loadu_si128(a3);
        if ((uint32_t)hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_insert((__int64*)&a1->unk10, &key, (__m128i*)a2) != 0 && a2->unk09 != 0) {
            if (a1->unk08 == (a1->unk0C & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)a1, 0x10);
            }
            __m128i* dst = &((__m128i*)a1->unk00)[(int64_t)a1->unk08];
            if (dst) {
                _mm_storeu_si128(dst, _mm_loadu_si128(a3));
            }
            ++a1->unk08;
        }
    }
    return 0;
}
