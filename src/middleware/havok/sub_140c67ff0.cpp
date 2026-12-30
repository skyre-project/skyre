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
    unsigned char copiedHandle[0x10];          // 10  src: GUESS (medium)
    unsigned long long refCount;           // 20  src: GUESS (low)
};
}

namespace {
// Struct_140c67ff0_base2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c67ff0_base2 {
    unsigned char _pad_0[0x10];
    unsigned char copiedHandle[0x10];          // 10  src: GUESS (medium)
    unsigned long long refCount;           // 20  src: GUESS (low)
};
}

namespace {
// Struct_140c67ff0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c67ff0_a2 {
    void* destination;                        // 00  src: GUESS (medium)
    unsigned char writeFullHandle;                // 08  src: GUESS (medium)
    unsigned char countsReference;                // 09  src: GUESS (medium)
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
extern "C" __int64 hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_insert(__int64* a1, __m128i* keyPtr, __m128i* valueIn);  // 140c674f0
extern "C" int hkMapBase_hkDataObject_Handle_Copier_LiveObjectInfo_findKey(__int64* table, __m128i* keyIn);  // 140c66ab0
extern "C" void** DAT_1420bce08;

extern "C" int sub_140c67ff0(Struct_140c66710* copier /* src: GUESS (medium) */, Struct_140c67ff0_a2* outRec /* src: GUESS (medium) */, const __m128i* keyIn /* src: GUESS (medium) */) {
    if ((uint32_t)copier->unk78 != 0 && outRec->countsReference != 0) {
        int32_t count = copier->visitedCount;
        int32_t idx = 0;
        if (count > 0) {
            uint64_t k0 = ((const uint64_t*)keyIn)[0];
            int64_t n = count;
            const uint64_t* p = (const uint64_t*)copier->visitedObjects;
            int64_t i = 0;
            while (p[0] != k0 || p[1] != ((const uint64_t*)keyIn)[1]) {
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
    __m128i key = _mm_loadu_si128(keyIn);
    int pos = hkMapBase_hkDataObject_Handle_Copier_LiveObjectInfo_findKey((__int64*)&copier->copiedObjects, &key);
    if (pos <= copier->unk44) {
        char* base = (char*)copier->copiedObjects;
        int64_t off = (int64_t)pos * 40;
        uint64_t extra = *(uint64_t*)&((Struct_140c67ff0_base*)((char*)base + off))->refCount;
        __m128i val = _mm_loadu_si128((const __m128i*)&((Struct_140c67ff0_base*)((char*)base + off))->copiedHandle[0]);
        if (outRec->writeFullHandle != 0) {
            _mm_storeu_si128((__m128i*)outRec->destination, val);
        } else {
            _mm_storel_epi64((__m128i*)outRec->destination, val);
        }
        char* base2 = (char*)copier->copiedObjects;
        uint32_t inc = (outRec->countsReference != 0) ? 1 : 0;
        extra = (extra & 0xFFFFFFFF00000000ULL) | (uint32_t)((uint32_t)extra + inc);
        _mm_storeu_si128((__m128i*)&((Struct_140c67ff0_base2*)((char*)base2 + off))->copiedHandle[0], val);
        *(uint64_t*)&((Struct_140c67ff0_base2*)((char*)base2 + off))->refCount = extra;
    } else {
        key = _mm_loadu_si128(keyIn);
        if ((uint32_t)hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_insert((__int64*)&copier->pointerPatches, &key, (__m128i*)outRec) != 0 && outRec->countsReference != 0) {
            if (copier->pendingCount == (copier->unk0C & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, (ArrData*)copier, 0x10);
            }
            __m128i* dst = &((__m128i*)copier->pendingObjects)[(int64_t)copier->pendingCount];
            if (dst) {
                _mm_storeu_si128(dst, _mm_loadu_si128(keyIn));
            }
            ++copier->pendingCount;
        }
    }
    return 0;
}
