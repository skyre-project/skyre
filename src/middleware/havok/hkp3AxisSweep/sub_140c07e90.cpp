// name: hkp3AxisSweep::addObject  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkpBroadPhase; Havok's name for it; CommonLib: AddObject2)
// sub_140c07e90: hkp3AxisSweep add-object: insert a 24-byte node for an AABB, update the three axis
// endpoint arrays, then query the overlap bitmask and emit new pairs (or per-bucket handle lists).
#include "types/hkp3AxisSweep.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c07e90_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c07e90_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140c07e90_lst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c07e90_lst {
    unsigned char _pad_0[0x8];
    unsigned char overlaps[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c07e90_lst) == 0x10, "Struct_140c07e90_lst layout");
}

namespace {
// Struct_140c07e90_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c07e90_e {
    unsigned char _pad_0[0x4];
    unsigned int maxBounds;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int handle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c07e90_e) == 0x14, "Struct_140c07e90_e layout");
}

namespace {
// Struct_140c07e90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c07e90_node {
    unsigned int minBounds;                 // 00  src: GUESS (low)
    unsigned int maxBounds;                 // 04  src: GUESS (low)
    unsigned char minIndex[0x2];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char maxIndex[0x6];           // 0A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* outHandle;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c07e90_node) == 0x18, "Struct_140c07e90_node layout");
}

namespace {
struct ArrData {
    Struct_140c07e90_node* data;
    int size;
    int capacityAndFlags;
};
typedef void* (*AllocFn)(void* self, int* sizeInOut);
typedef void (*FreeFn)(void* self, void* p, int bytes);
}  // namespace

extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkp3AxisSweep_hkpBpAxis_insert(ArrData* arr, void* unused, unsigned int objIdx, uint16_t minVal, uint16_t maxVal,
                                               uint16_t* outMinIdx, uint16_t* outMaxIdx);
extern "C" void hkp3AxisSweep_updateNodesAfterInsert(void* a1, uint8_t* a2, int a3, const uint16_t* a4);  // 140c111d0

extern "C" __int64 sub_140c07e90(hkp3AxisSweep* sweep /* src: GUESS (medium) */, unsigned int* outHandle /* src: GUESS (medium) */, unsigned int* bounds /* src: GUESS (medium) */, ArrData* newPairs /* src: GUESS (medium) */) {
    unsigned int e4 = bounds[4] >> 15;
    unsigned int m0 = (e4 != 0xffff ? e4 + 1 : e4) | 1;
    unsigned int e5 = bounds[5] >> 15;
    unsigned int m1 = (e5 != 0xffff ? e5 + 1 : e5) | 1;
    unsigned int e6 = bounds[6] >> 15;
    unsigned int m2 = (e6 != 0xffff ? e6 + 1 : e6) | 1;

    unsigned int id = *(unsigned int*)&sweep->nodes.size;
    ArrData* nodes = (ArrData*)&sweep->nodes;
    unsigned int lo0 = (bounds[0] >> 15) & 0xfffe;
    unsigned int lo1 = (bounds[1] >> 15) & 0xfffe;
    unsigned int lo2 = (bounds[2] >> 15) & 0xfffe;

    if ((int)id == (nodes->capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, nodes, 0x18);
    long long idx = nodes->size;
    Struct_140c07e90_node* node = &nodes->data[idx];
    nodes->size = (int)idx + 1;
    uint8_t* base = (uint8_t*)nodes->data;

    hkp3AxisSweep_hkpBpAxis_insert((ArrData*)&sweep->axis[0], base, id, (uint16_t)lo0, (uint16_t)m0, (uint16_t*)&node->minIndex,
                                   (uint16_t*)&node->maxIndex);
    hkp3AxisSweep_hkpBpAxis_insert((ArrData*)((char*)&sweep->axis[1].endPoints.data), base, id, (uint16_t)lo1, (uint16_t)m1, (uint16_t*)node,
                                   (uint16_t*)&node->maxBounds);
    hkp3AxisSweep_hkpBpAxis_insert((ArrData*)((char*)&sweep->axis[2].endPoints.data), base, id, (uint16_t)lo2, (uint16_t)m2, (uint16_t*)((uint8_t*)node + 2),
                                   (uint16_t*)((uint8_t*)node + 6));
    hkp3AxisSweep_updateNodesAfterInsert((char*)sweep, base, (int)id, (const uint16_t*)node);
    node->outHandle = outHandle;
    *outHandle = id;

    int count = sweep->nodes.size;
    int n = (count >> 5) + 8;
    int* buf;
    if (n == 0) {
        buf = 0;
    } else {
        int bytes = 4 * n;
        void** vt = *(void***)hkContainerTempAllocator_s_alloc;
        buf = (int*)((AllocFn)vt[3])(hkContainerTempAllocator_s_alloc, &bytes);
        n = bytes / 4;
    }
    int cap = n ? n : (int)0x80000000;
    sweep->setBitsBasedOnXInterval(count, (int)lo0, (char*)node, (uint16_t)id, (unsigned int*)buf);

    unsigned int* w = (unsigned int*)buf;
    unsigned int* wend = w + (((long long)sweep->nodes.size >> 5) + 1);
    uint8_t* row = (uint8_t*)nodes->data;
    if (w < wend) {
        do {
            unsigned int bits = *w;
            Struct_140c07e90_e* e = (Struct_140c07e90_e*)row;
            if (bits) {
                do {
                    if ((uint8_t)bits) {
                        if ((bits & 1) &&
                            ((((e->maxBounds - node->minBounds) |
                               (node->maxBounds - *(unsigned int*)e)) &
                              0x80008000u) == 0)) {
                            long long h = (long long)e->handle;
                            if (h & 1) {
                                Struct_140c07e90_lst* lst = (Struct_140c07e90_lst*)((h & ~1LL) + *(long long*)&sweep->markers);
                                ArrData* list = (ArrData*)&lst->overlaps;
                                if (list->size == (list->capacityAndFlags & 0x3fffffff))
                                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, list, 2);
                                ((uint16_t*)list->data)[list->size] = (uint16_t)id;
                                list->size++;
                            } else {
                                unsigned long long pair[2];
                                pair[0] = (unsigned long long)outHandle;
                                pair[1] = *(unsigned long long*)&e->handle;
                                if (newPairs->size == (newPairs->capacityAndFlags & 0x3fffffff))
                                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, newPairs, 0x10);
                                unsigned long long* dst = (unsigned long long*)&((Struct_140c07e90_data_el*)newPairs->data)[(long long)newPairs->size];
                                if (dst) {
                                    dst[0] = pair[0];
                                    dst[1] = pair[1];
                                }
                                newPairs->size++;
                            }
                        }
                        e = (Struct_140c07e90_e*)((uint8_t*)e + 0x18);
                        bits >>= 1;
                    } else {
                        e = (Struct_140c07e90_e*)((uint8_t*)e + 0xc0);
                        bits >>= 8;
                    }
                } while (bits);
            }
            row += 0x300;
            ++w;
        } while (w < wend);
    }

    if (cap >= 0) {
        void** vt = *(void***)hkContainerTempAllocator_s_alloc;
        ((FreeFn)vt[4])(hkContainerTempAllocator_s_alloc, buf, (cap & 0x3fffffff) << 2);
        return 0;
    }
    return cap;
}
