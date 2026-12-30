// name: hkp3AxisSweep::removeObject  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpBroadPhase; Havok's name for it; CommonLib: RemoveObject)
// sub_140c09300: hkp3AxisSweep remove-object: query the overlap bitmask for the node being removed, drop its id from
// the overlapping bucket lists (or emit the pair), remove its endpoints from the three axis arrays, move the last
// node into its slot and fix every reference to the moved node.
#include "types/hkp3AxisSweep.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c09300_markers_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c09300_markers_el {
    unsigned short nodeIndex;               // 00  src: GUESS (medium)
    unsigned char _pad_2[0x16];         // 02
};
}

namespace {
// Struct_140c09300_data_el_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c09300_data_el_b {
    unsigned short position;               // 00  src: GUESS (medium)
    unsigned short nodeIndex;               // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140c09300_nb: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c09300_nb {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140c09300_nodesArr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c09300_nodesArr {
    unsigned char _pad_0[0x10];
    long long handleRef;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c09300_data_el_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c09300_data_el_c {
    unsigned char _pad_0[0x2];
    unsigned short nodeIndex;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140c09300_data_el_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c09300_data_el_d {
    unsigned char _pad_0[0x2];
    unsigned short nodeIndex;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140c09300_axisBase_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c09300_axisBase_el {
    unsigned short position;               // 00  src: GUESS (medium)
    unsigned char _pad_2[0x2];          // 02
};
}

namespace {
// Struct_140c09300_nodesArr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c09300_nodesArr_el {
    unsigned char _pad_0[0xA];
    unsigned short maxXIndex;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0xC];          // 0C
};
}

namespace {
// Struct_140c09300_bk: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c09300_bk {
    unsigned char _pad_0[0x8];
    void* nodeIds;                        // 08  src: GUESS (medium)
    int nodeIdCount;                          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c09300_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c09300_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c09300_data_el) == 0x10, "Struct_140c09300_data_el layout");
}

namespace {
// Struct_140c09300_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c09300_e {
    unsigned char _pad_0[0x4];
    unsigned int maxYz;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int handleRef;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c09300_e) == 0x14, "Struct_140c09300_e layout");
}

namespace {
// Struct_140c09300_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c09300_node {
    unsigned char _pad_0[0x4];
    unsigned int maxYz;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long handleRef;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c09300_node) == 0x18, "Struct_140c09300_node layout");
}

namespace {
// Struct_140c09300_lst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c09300_lst {
    unsigned char _pad_0[0x8];
    void* nodeIds;                        // 08  src: GUESS (medium)
    int nodeIdCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c09300_lst) == 0x18, "Struct_140c09300_lst layout");
}

namespace {
struct ArrData {
    Struct_140c09300_data_el* data;
    int size;
    int capacityAndFlags;
};
typedef void* (*AllocFn)(void* self, int* sizeInOut);
typedef void (*FreeFn)(void* self, void* p, int bytes);
}  // namespace

extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];

extern "C" void hkp3AxisSweep_updateNodesAfterDelete_11390(void* a1, uint8_t* a2, int a3, const uint16_t* a4);  // 140c11390
extern "C" long long sub_140c10f90(hkp3AxisSweep* self, unsigned int a2);
extern "C" void hkp3AxisSweep_hkpBpAxis_remove(void* arr, int a, int b);  // 140c10a60
extern "C" int hkArrayUtil_reserveMore(void***, ArrData*, int);  // 140aa3780
extern "C" void hkArrayUtil_reserve(void***, ArrData*, int, int);  // 140aa36f0

extern "C" long long sub_140c09300(hkp3AxisSweep* sweep /* src: GUESS (medium) */, int* handleRef /* src: GUESS (medium) */, ArrData* removedPairs /* src: GUESS (medium) */) {
    long long id = *handleRef;
    unsigned int count = *(unsigned int*)&sweep->nodes.size;
    Struct_140c09300_node* node = &((Struct_140c09300_node*)(*(char**)&sweep->nodes.data))[id];
    int n = (int)(count >> 5) + 8;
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
    sweep->setBitsBasedOnXInterval((int)count, (int)*(uint16_t*)&((Struct_140c09300_data_el_b*)sweep->axis[0].endPoints.data)[(long long)((uint16_t*)node)[4]].position, (char*)node, (uint16_t)id, (unsigned int*)buf);

    unsigned int* w = (unsigned int*)buf;
    unsigned int* wend = (unsigned int*)((char*)&((unsigned int*)buf)[(((long long)sweep->nodes.size >> 5) + 1)]);
    uint8_t* row = *(uint8_t**)&sweep->nodes.data;
    if (w < wend) {
        do {
            unsigned int bits = *w;
            Struct_140c09300_e* e = (Struct_140c09300_e*)row;
            if (bits) {
                do {
                    if ((uint8_t)bits) {
                        if ((bits & 1) && ((((e->maxYz - *(unsigned int*)node) |
                                             (node->maxYz - *(unsigned int*)e)) &
                                            0x80008000u) == 0)) {
                            long long h = (long long)e->handleRef;
                            if (h & 1) {
                                Struct_140c09300_lst* lst = (Struct_140c09300_lst*)(*(long long*)&sweep->markers + (h & ~1LL));
                                unsigned int idx = 0;
                                long long idx64 = 0;
                                if (lst->nodeIdCount <= 0) {
                                    idx = 0xffffffffu;
                                    idx64 = -1;
                                } else {
                                    uint16_t* p = (uint16_t*)lst->nodeIds;
                                    while (*p != (uint16_t)id) {
                                        ++idx;
                                        ++idx64;
                                        ++p;
                                        if (idx64 >= lst->nodeIdCount) {
                                            idx = 0xffffffffu;
                                            idx64 = -1;
                                            break;
                                        }
                                    }
                                }
                                int ns = --lst->nodeIdCount;
                                if ((unsigned int)ns != idx)
                                    ((uint16_t*)lst->nodeIds)[idx64] = ((uint16_t*)lst->nodeIds)[(long long)ns];
                            } else {
                                unsigned long long pair[2];
                                pair[0] = (unsigned long long)handleRef;
                                pair[1] = *(unsigned long long*)&e->handleRef;
                                if (removedPairs->size == (removedPairs->capacityAndFlags & 0x3fffffff))
                                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, removedPairs, 0x10);
                                unsigned long long* dst = (unsigned long long*)((char*)(removedPairs->data)[removedPairs->size].unk00);
                                if (dst) {
                                    dst[0] = pair[0];
                                    dst[1] = pair[1];
                                }
                                removedPairs->size++;
                            }
                        }
                        e = (Struct_140c09300_e*)((uint8_t*)e + 0x18);
                        bits >>= 1;
                    } else {
                        e = (Struct_140c09300_e*)((uint8_t*)e + 0xc0);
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
        ((FreeFn)vt[4])(hkContainerTempAllocator_s_alloc, buf, (unsigned int)(cap & 0x3fffffff) << 2);
    }

    void** nodesArr = (void**)&sweep->nodes;
    uint8_t* base = (uint8_t*)*nodesArr;
    hkp3AxisSweep_hkpBpAxis_remove((char*)sweep->axis, ((uint16_t*)node)[4], ((uint16_t*)node)[5]);
    hkp3AxisSweep_hkpBpAxis_remove((char*)&sweep->axis[1].endPoints.data, ((uint16_t*)node)[0], *(uint16_t*)&node->maxYz);
    hkp3AxisSweep_hkpBpAxis_remove((char*)&sweep->axis[2].endPoints.data, ((uint16_t*)node)[1], ((uint16_t*)node)[3]);
    hkp3AxisSweep_updateNodesAfterDelete_11390((char*)sweep, base, (int)count, (uint16_t*)node);

    if ((unsigned int)id < count - 1) {
        char* nb = (char*)*nodesArr;
        long long srcOff = 0x18LL * (int)(count - 1);
        ((unsigned long long*)node)[0] = *(unsigned long long*)(nb + srcOff);
        ((unsigned long long*)node)[1] = ((Struct_140c09300_nb*)((char*)nb + srcOff))->unk08;
        node->handleRef = ((Struct_140c09300_nodesArr*)((char*)(*nodesArr) + srcOff))->handleRef;
        *(uint16_t*)&((Struct_140c09300_data_el_b*)sweep->axis[0].endPoints.data)[((uint16_t*)node)[4]].nodeIndex = (uint16_t)id;
        *(uint16_t*)&((Struct_140c09300_data_el_b*)sweep->axis[0].endPoints.data)[((uint16_t*)node)[5]].nodeIndex = (uint16_t)id;
        if (*(unsigned int*)&node->handleRef & 1) {
            *(uint16_t*)(((long long)*(int*)&node->handleRef & ~1LL) + *(long long*)&sweep->markers) = (uint16_t)id;
        } else {
            *(uint16_t*)&((Struct_140c09300_data_el_c*)sweep->axis[1].endPoints.data)[((uint16_t*)node)[0]].nodeIndex = (uint16_t)id;
            *(uint16_t*)&((Struct_140c09300_data_el_c*)sweep->axis[1].endPoints.data)[*(uint16_t*)&node->maxYz].nodeIndex = (uint16_t)id;
            *(uint16_t*)&((Struct_140c09300_data_el_d*)sweep->axis[2].endPoints.data)[((uint16_t*)node)[1]].nodeIndex = (uint16_t)id;
            *(uint16_t*)&((Struct_140c09300_data_el_d*)sweep->axis[2].endPoints.data)[((uint16_t*)node)[3]].nodeIndex = (uint16_t)id;
            **(int**)&node->handleRef = (int)id;
        }
        if (sweep->numMarkers && (*(uint16_t*)&node->handleRef & 1) == 0) {
            long long ax = ((uint16_t*)node)[4];
            char* axisBase = (char*)sweep->axis[0].endPoints.data;
            unsigned char sh = (unsigned char)(0x10 - *(unsigned char*)&sweep->ld2NumMarkers);
            int b0 = (int)(*(uint16_t*)&((Struct_140c09300_axisBase_el*)axisBase)[ax].position) >> sh;
            if (b0) {
                if (*(uint16_t*)&((Struct_140c09300_nodesArr_el*)(*nodesArr))[*(uint16_t*)&((Struct_140c09300_markers_el*)(*(char**)&sweep->markers))[(b0 - 1)].nodeIndex].maxXIndex > (uint16_t)ax)
                    --b0;
            }
            long long bi = b0;
            int b1 = ((int)(*(uint16_t*)&((Struct_140c09300_axisBase_el*)axisBase)[((uint16_t*)node)[5]].position) >> sh) - 1;
            if (bi <= (long long)b1) {
                uint16_t lastId = (uint16_t)(count - 1);
                long long off = 0x18LL * b0;
                long long left = b1 - bi + 1;
                do {
                    char* bk = *(char**)&sweep->markers;
                    long long k = 0;
                    if (((Struct_140c09300_bk*)((char*)bk + off))->nodeIdCount <= 0) {
                        k = -1;
                    } else {
                        uint16_t* p = *(uint16_t**)&((Struct_140c09300_bk*)((char*)bk + off))->nodeIds;
                        while (*p != lastId) {
                            ++k;
                            ++p;
                            if (k >= ((Struct_140c09300_bk*)((char*)bk + off))->nodeIdCount) {
                                k = -1;
                                break;
                            }
                        }
                    }
                    ((uint16_t*)((Struct_140c09300_bk*)((char*)bk + off))->nodeIds)[k] = (uint16_t)id;
                    off += 0x18;
                    --left;
                } while (left);
            }
        }
        sub_140c10f90(sweep, (unsigned int)id);
    }
    int newCount = (int)count - 1;
    long long result = *(unsigned int*)&sweep->nodes.capacityAndFlags & 0x3fffffff;
    if ((int)result < newCount) {
        int dbl = 2 * (int)result;
        int r = newCount < dbl ? dbl : newCount;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)nodesArr, r, 0x18);
    }
    sweep->nodes.size = newCount;
    return result;
}
