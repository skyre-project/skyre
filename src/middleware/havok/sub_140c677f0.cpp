// name: Copier::processPointersAndAllocations  // src: HAVOK_SDK (between matched neighbours of the same object 0.602, 2 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkResult Copier::processPointersAndAllocations(hkDataObjectToNative::CopyInfoOut const &))
// sub_140c677f0: populate target arrays from source and test items via sub_140c67ff0
#include "types/Struct_140c66710.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140c677f0_srcBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c677f0_srcBase {
    unsigned char _pad_0[0x8];
    unsigned int arrayIndex;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c677f0_dstObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c677f0_dstObj {
    unsigned char _pad_0[0x58];
    unsigned char directPointers[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pointerPatches[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c677f0_dstObj) == 0x70, "Struct_140c677f0_dstObj layout");
}

namespace {
// Struct_140c677f0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c677f0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c677f0_data_el) == 0x10, "Struct_140c677f0_data_el layout");
}

namespace {
// Struct_140c677f0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c677f0_elem {
    unsigned char _pad_0[0x10];
    unsigned long long destination;           // 10  src: GUESS (medium)
    unsigned char writeFullHandle;                // 18  src: GUESS (medium)
    unsigned char countsReference;                // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140c677f0_elem) == 0x20, "Struct_140c677f0_elem layout");
}

namespace {
// Struct_140c677f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c677f0_a2 {
    void* handlePatches;                        // 00  src: GUESS (medium)
    int handlePatchCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* rawPatches;                        // 10  src: GUESS (low)
    int rawPatchCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140c677f0_a2) == 0x20, "Struct_140c677f0_a2 layout");
}

namespace {
struct ArrData {
    Struct_140c677f0_data_el* data;
    int32_t size;
    int32_t capAndFlags;
};

struct Item10 {
    uint64_t ptr;
    uint32_t idx;
    uint32_t tag;
};
}  // namespace

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned int Copier_addObjectToDo(Struct_140c66710* copier, void* outRec, void* keyIn);  // 140c67ff0

extern "C" void** DAT_1420bce08;

extern "C" uint32_t sub_140c677f0(Struct_140c66710* copier /* src: GUESS (medium) */, Struct_140c677f0_a2* pending /* src: GUESS (medium) */) {
    int32_t i = 0;
    if (pending->rawPatchCount > 0) {
        int64_t off = 0;
        do {
            char* srcBase = (char*)pending->rawPatches;
            Struct_140c677f0_dstObj* dstObj = (Struct_140c677f0_dstObj*)copier->unk70;
            uint32_t idx = *(uint32_t*)&((Struct_140c677f0_srcBase*)((char*)srcBase + off))->arrayIndex;
            if (idx != 0xFFFFFFFFu) {
                Item10 tmp;
                tmp.ptr = *(uint64_t*)(srcBase + off);
                tmp.idx = idx;
                tmp.tag = 6;
                ArrData* arr = (ArrData*)&dstObj->pointerPatches;
                if (arr->size == (arr->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 0x10);
                }
                __m128i* slot = (__m128i*)(arr->data)[arr->size].unk00;
                if (slot) {
                    _mm_storeu_si128(slot, _mm_loadu_si128((const __m128i*)&tmp));
                }
                ++arr->size;
            } else {
                uint64_t val = *(uint64_t*)(srcBase + off);
                ArrData* arr = (ArrData*)&dstObj->directPointers;
                if (arr->size == (arr->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 8);
                }
                *((uint64_t*)arr->data + arr->size) = val;
                ++arr->size;
            }
            ++i;
            off += 0x10;
        } while (i < pending->rawPatchCount);
    }

    int32_t j = 0;
    if (pending->handlePatchCount <= 0) {
        return 0;
    }
    int64_t off2 = 0;
    for (;;) {
        Struct_140c677f0_elem* elem = (Struct_140c677f0_elem*)((char*)pending->handlePatches + off2);
        struct {
            uint64_t p;
            uint8_t b0;
            uint8_t b1;
            uint8_t pad[6];
        } localKey;
        localKey.p = elem->destination;
        localKey.b0 = elem->writeFullHandle;
        localKey.b1 = elem->countsReference;
        if (Copier_addObjectToDo(copier, &localKey, elem) == 1) {
            return 1;
        }
        ++j;
        off2 += 0x20;
        if (j >= pending->handlePatchCount) {
            return 0;
        }
    }
}
