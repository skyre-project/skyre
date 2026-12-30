// name: hkp3AxisSweep::removeObjectBatch  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkpBroadPhase; Havok's name for it; CommonLib: RemoveObjectBatch)
// sub_140c097c0: hkp3AxisSweep batch-remove: take a list of object id pointers, copy the doomed nodes aside
// (marking the originals with a stack sentinel), compact the remaining nodes, collect the candidate nodes that
// overlapped the removed bounds, run both pair queries, then renumber the three endpoint arrays and the bucket
// lists through the old-index to new-index map.
#include "types/hkp3AxisSweep__hkpBpMarker.h"
#include "types/hkp3AxisSweep.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_growTo_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_growTo_a0 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
}

namespace {
// Struct_140c097c0_nodes0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c097c0_nodes0_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c097c0_nodes_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c097c0_nodes_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c097c0_tmpNodes_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c097c0_tmpNodes_el {
    unsigned char _pad_0[0x8];
    unsigned short minX;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];          // 0A
};
}

namespace {
// Struct_140c097c0_nodes: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c097c0_nodes {
    unsigned char _pad_0[0x10];
    int* nodeIndexRef;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140c097c0_nodesArr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c097c0_nodesArr_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c097c0_candNodes_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c097c0_candNodes_el {
    unsigned char _pad_0[0x8];
    unsigned short minX;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];          // 0A
};
}

namespace {
// Struct_hkp3AxisSweep_nodes_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkp3AxisSweep_nodes_data_el {
    unsigned char _pad_0[0x4];
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
};
}

namespace {
// Struct_140c097c0_seed: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c097c0_seed {
    unsigned char _pad_0[0x4];
    unsigned int packedMax;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c097c0_seed) == 0x8, "Struct_140c097c0_seed layout");
}

namespace {
// Struct_140c097c0_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c097c0_w {
    unsigned char _pad_0[0x2];
    unsigned short nodeIndex;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c097c0_w) == 0x4, "Struct_140c097c0_w layout");
}

namespace {
// Struct_140c097c0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c097c0_arr {
    void* endpoints;                        // 00  src: GUESS (medium)
    int outIndex;                          // 08  src: GUESS (low)
    unsigned char endpointCapacity[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c097c0_arr) == 0x10, "Struct_140c097c0_arr layout");
}

namespace {
// Struct_140c097c0_cn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c097c0_cn {
    unsigned int packedMin;                 // 00  src: GUESS (medium)
    unsigned int packedMax;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* nodeIndexRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c097c0_cn) == 0x18, "Struct_140c097c0_cn layout");
}

namespace {
// Struct_140c097c0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c097c0_src {
    unsigned char _pad_0[0x10];
    void* nodeIndexRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c097c0_src) == 0x18, "Struct_140c097c0_src layout");
}

namespace {
// Struct_140c097c0_bk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c097c0_bk {
    unsigned short unk00;  // 00
    unsigned char _pad_2[0x6];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c097c0_bk) == 0x18, "Struct_140c097c0_bk layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};
struct IdList {
    int** data;  // array of pointers to ids
    int size;
};
typedef void* (*AllocFn)(void* self, int* sizeInOut);
typedef void (*FreeFn)(void* self, void* p, int bytes);
}  // namespace

extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];
extern "C" int DAT_1420c6f28[];

extern "C" void hkRadixSort_sort16(void* keys, int count, void* scratch);  // 140c53cd0
extern "C" long long hkp3AxisSweep_collide1Axis_10610(long long self, char* nodes, int numNodes, void* pairs);  // 140c10610
extern "C" long long hkp3AxisSweep_collide1Axis_102c0(hkp3AxisSweep* self, char* a2, int a3, char* a4, int a5, int a6, void* a7);  // 140c102c0
extern "C" long long sub_140c10f90(hkp3AxisSweep* self, unsigned int a2);
extern "C" void hkArrayUtil_reserve(void***, ArrData*, int, int);  // 140aa36f0

namespace {
inline void* allocN(int count, int elem, int* capOut) {
    void* p = 0;
    int c = 0;
    if (count != 0) {
        int bytes = elem * count;
        void** vt = *(void***)hkContainerTempAllocator_s_alloc;
        p = ((AllocFn)vt[3])(hkContainerTempAllocator_s_alloc, &bytes);
        c = bytes / elem;
    }
    *capOut = c ? c : (int)0x80000000;
    return p;
}
inline void freeN(void* p, int bytes) {
    void** vt = *(void***)hkContainerTempAllocator_s_alloc;
    ((FreeFn)vt[4])(hkContainerTempAllocator_s_alloc, p, bytes);
}
inline void copyNode(void* dst, const void* src) {
    ((unsigned long long*)dst)[0] = ((const unsigned long long*)src)[0];
    ((unsigned long long*)dst)[1] = ((const unsigned long long*)src)[1];
    ((unsigned long long*)dst)[2] = ((const unsigned long long*)src)[2];
}
inline void growTo(char* arr, int want, int elem) {
    int cap = ((Struct_growTo_a0*)arr)->unk0C & 0x3fffffff;
    if (cap < want) {
        int dbl = 2 * cap;
        int r = want < dbl ? dbl : want;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, r, elem);
    }
}
}  // namespace

struct Opaque_140c097c0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c097c0(hkp3AxisSweep* sweep /* src: GUESS (medium) */, IdList* ids /* src: GUESS (medium) */, Opaque_140c097c0_a3* pairs /* src: GUESS (medium) */) {
    long long n = ids->size;
    int oldCount = sweep->nodes.size;
    int sentinel = 0;

    int cap138;
    char* tmpNodes = (char*)allocN((int)n + 1, 0x18, &cap138);
    int cap13;
    // first node header: bounds seed
    uint16_t seed[8];
    {
        char* nodes0 = *(char**)&sweep->nodes.data;
        const unsigned long long* s = (const unsigned long long*)&((Struct_140c097c0_nodes0_el*)nodes0)[**ids->data];
        ((unsigned long long*)seed)[0] = s[0];
        ((unsigned long long*)seed)[1] = s[1];
    }
    uint16_t* keys = (uint16_t*)allocN((int)n + 4, 4, &cap13);

    uint16_t minW4 = seed[4];
    uint16_t maxW5 = seed[5];
    if (n > 0) {
        uint16_t mW0 = seed[0], mW1 = seed[1], xW2 = seed[2], xW3 = seed[3];
        char* nodes = *(char**)&sweep->nodes.data;
        for (long long i = 0; i < n; ++i) {
            long long id = *ids->data[i];
            uint16_t* nd = (uint16_t*)&((Struct_140c097c0_nodes_el*)nodes)[id];
            keys[2 * i + 1] = (uint16_t)id;
            keys[2 * i] = nd[4];
            if (nd[4] < minW4) minW4 = nd[4];
            if (nd[0] < mW0) mW0 = nd[0];
            if (nd[1] < mW1) mW1 = nd[1];
            if (nd[5] > maxW5) maxW5 = nd[5];
            if (nd[2] > xW2) xW2 = nd[2];
            if (nd[3] > xW3) xW3 = nd[3];
        }
        seed[0] = mW0;
        seed[1] = mW1;
        seed[2] = xW2;
        seed[3] = xW3;
    }

    int cap31;
    uint16_t* scratch = (uint16_t*)allocN((int)n + 4, 4, &cap31);
    keys[2 * n] = 0xffff;
    keys[2 * (n + 1)] = 0xffff;
    keys[2 * (n + 2)] = 0xffff;
    hkRadixSort_sort16(keys, ((int)n + 3) & ~3, scratch);

    {
        char* nodes = *(char**)&sweep->nodes.data;
        char* dst = tmpNodes;
        for (long long i = 0; i < n; ++i) {
            long long id = keys[2 * i + 1];
            Struct_140c097c0_src* src = (Struct_140c097c0_src*)&((Struct_140c097c0_nodes_el*)nodes)[id];
            copyNode(dst, src);
            dst += 0x18;
            *(int*)src->nodeIndexRef = 0;
            src->nodeIndexRef = &sentinel;
        }
    }
    *(uint16_t*)&((Struct_140c097c0_tmpNodes_el*)tmpNodes)[n].minX = 0xffff;
    if (cap31 >= 0)
        freeN(scratch, (int)(4 * (unsigned)cap31));
    if (cap13 >= 0)
        freeN(keys, (int)(4 * (unsigned)cap13));

    // nodes that moved (need a post-fixup)
    ArrData moved;
    moved.data = 0;
    moved.size = 0;
    moved.capacityAndFlags = (int)0x80000000;
    int want = (int)n + sweep->numMarkers;
    if (want > 0)
        hkArrayUtil_reserve((void***)hkContainerTempAllocator_s_alloc, &moved, want, 4);

    int capMap;
    int* map = (int*)allocN(oldCount, 4, &capMap);
    int capRec;
    uint16_t* rec = (uint16_t*)allocN(oldCount - (int)n + 4, 4, &capRec);

    int candidates = 0;
    map[0] = 0;
    int last = oldCount - 1;
    int cur = 1;
    char* nodesArr = (char*)&sweep->nodes;
    if (last >= 1) {
        uint16_t xW2 = seed[2];
        uint16_t* out = rec;
        long long lastOff = 0x18LL * last;
        int* mapLast = &map[last];
        for (;;) {
            char* nodes = *(char**)nodesArr;
            bool testIt = false;
            Struct_140c097c0_cn* cn = 0;
            if (((Struct_140c097c0_nodes*)((char*)nodes + lastOff))->nodeIndexRef == &sentinel) {
                *mapLast = -1;
                --last;
                --mapLast;
                lastOff -= 0x18;
                --cur;
            } else {
                cn = (Struct_140c097c0_cn*)&((Struct_140c097c0_nodes_el*)nodes)[cur];
                if ((int*)cn->nodeIndexRef != &sentinel) {
                    map[cur] = cur;
                    testIt = true;
                } else {
                    --last;
                    copyNode(cn, nodes + lastOff);
                    lastOff -= 0x18;
                    *mapLast = cur;
                    --mapLast;
                    map[cur] = -1;
                    ((int*)moved.data)[moved.size++] = cur;
                    if ((*(unsigned int*)&cn->nodeIndexRef & 1) == 0) {
                        *(int*)cn->nodeIndexRef = cur;
                        testIt = true;
                    } else {
                        *(uint16_t*)(((long long)*(int*)&cn->nodeIndexRef & ~1LL) + *(long long*)&sweep->markers) = (uint16_t)cur;
                    }
                }
                if (testIt) {
                    uint16_t* nd = (uint16_t*)cn;
                    unsigned int d0 = cn->packedMax - *(unsigned int*)seed;
                    unsigned int d1 = ((Struct_140c097c0_seed*)seed)->packedMax - cn->packedMin;
                    if (((d0 | d1) & 0x80008000u) == 0) {
                        int w4 = nd[4];
                        int t = (nd[2] - seed[0]) | (xW2 - nd[0]) | (maxW5 - w4) | (nd[5] - minW4);
                        if ((t & 0x8000) == 0) {
                            *out = (uint16_t)w4;
                            ++candidates;
                            out[1] = (uint16_t)cur;
                            out += 2;
                        }
                    }
                }
            }
            if (++cur > last)
                break;
        }
    }
    int newCount = last + 1;
    growTo(nodesArr, newCount, 0x18);
    sweep->nodes.size = newCount;

    int cap130;
    char* candNodes = (char*)allocN(candidates + 1, 0x18, &cap130);
    int cap68;
    uint16_t* scratch2 = (uint16_t*)allocN(candidates + 4, 4, &cap68);
    rec[2 * candidates] = 0xffff;
    rec[2 * (candidates + 1)] = 0xffff;
    rec[2 * (candidates + 2)] = 0xffff;
    hkRadixSort_sort16(rec, (candidates + 3) & ~3, scratch2);
    if (candidates > 0) {
        char* dst = candNodes;
        for (int i = 0; i < candidates; ++i) {
            long long id = rec[2 * i + 1];
            copyNode(dst, (char*)&((Struct_140c097c0_nodesArr_el*)(*(char**)nodesArr))[id]);
            dst += 0x18;
        }
    }
    *(uint16_t*)&((Struct_140c097c0_candNodes_el*)candNodes)[candidates].minX = 0xffff;
    if (cap68 >= 0)
        freeN(scratch2, (int)(4 * (unsigned)cap68));

    hkp3AxisSweep_collide1Axis_10610((long long)((char*)sweep), tmpNodes, (int)n, pairs);
    hkp3AxisSweep_collide1Axis_102c0(sweep, tmpNodes, (int)n, candNodes, candidates, 1, pairs);

    // renumber the three endpoint arrays
    for (int axis = 0; axis < 3; ++axis) {
        Struct_140c097c0_arr* arr = &((Struct_140c097c0_arr*)sweep->axis)[axis];
        unsigned int* start = (unsigned int*)arr->endpoints;
        unsigned int* p = start;
        unsigned int* e = (unsigned int*)((char*)&((unsigned int*)start)[arr->outIndex]);
        int outIdx = 0;
        char* nodes = *(char**)nodesArr;
        unsigned int* w = start;
        while (w < e) {
            int nid = map[*(uint16_t*)&((Struct_140c097c0_w*)w)->nodeIndex];
            if (nid >= 0) {
                *p = *w;
                *(uint16_t*)&((Struct_140c097c0_w*)p)->nodeIndex = (uint16_t)nid;
                ++p;
                *(uint16_t*)(nodes + hkp3AxisSweep_hkpBpNode_s_memberOffsets[(*(uint16_t*)w & 1) + 2 * axis] + 0x18LL * nid) = (uint16_t)outIdx;
                ++outIdx;
            }
            ++w;
        }
        growTo((char*)arr, outIdx, 4);
        arr->outIndex = outIdx;
    }

    int nb = sweep->numMarkers;
    if (nb) {
        if (nb > 0) {
            long long off = 0;
            int bi = 0;
            do {
                hkp3AxisSweep__hkpBpMarker* bk = (hkp3AxisSweep__hkpBpMarker*)(off + *(long long*)&sweep->markers);
                int kept = 0;
                long long k = bk->nodeIndex;
                char* nodes = *(char**)nodesArr;
                *(uint16_t*)&((Struct_hkp3AxisSweep_nodes_data_el*)nodes)[(3 * k)].unk04 -= (uint16_t)(2 * (int)n);
                *(uint16_t*)&((Struct_hkp3AxisSweep_nodes_data_el*)nodes)[(3 * k)].unk06 -= (uint16_t)(2 * (int)n);
                if (bk->overlappingObjects.size > 0) {
                    uint16_t* lst = (uint16_t*)bk->overlappingObjects.data;
                    int j = 0;
                    long long o = 0;
                    do {
                        int nid = map[lst[o]];
                        if (nid >= 0) {
                            ++kept;
                            lst[(long long)(kept - 1)] = (uint16_t)nid;
                        }
                        ++j;
                        ++o;
                    } while (j < bk->overlappingObjects.size);
                }
                growTo((char*)&bk->overlappingObjects.data, kept, 2);
                ++bi;
                bk->overlappingObjects.size = kept;
                off += 0x18;
            } while (bi < sweep->numMarkers);
        }
    }

    for (int i = 0; i < moved.size; ++i)
        sub_140c10f90(sweep, ((unsigned int*)moved.data)[i]);

    if (cap130 >= 0)
        freeN(candNodes, (int)(0x18 * (unsigned)(cap130 & 0x3fffffff)));
    if (capRec >= 0)
        freeN(rec, (int)(4 * (unsigned)capRec));
    if (capMap >= 0)
        freeN(map, (int)(4 * (unsigned)capMap));
    moved.size = 0;
    if (moved.capacityAndFlags >= 0)
        freeN(moved.data, (int)(4 * (unsigned)moved.capacityAndFlags));
    long long result = (unsigned int)cap138;
    moved.data = 0;
    if (cap138 >= 0)
        freeN(tmpNodes, (int)(0x18 * (unsigned)(cap138 & 0x3fffffff)));
    return result;
}
