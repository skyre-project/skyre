// name: hkgpMesh::simplifyEdges  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250, 2 matched callees agree; declared int hkgpMesh::simplifyEdges(float))
// sub_14114f2f0: merges coplanar/adjacent faces in a Havok mesh (hkGeometry/hkMesh) by iterating half-edge loops
#include "types/hkgpMesh.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14114f2f0_curFace_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114f2f0_curFace_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14114f2f0_face_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114f2f0_face_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14114f2f0_f_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114f2f0_f_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14114f2f0_face: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114f2f0_face {
    unsigned char _pad_0[0x54];
    int planeIndex;  // 54  src: GUESS (medium)
};
}

namespace {
// Struct_14114f2f0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14114f2f0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14114f2f0_DAT_1420bce08) == 0x28, "Struct_14114f2f0_DAT_1420bce08 layout");
}

namespace {
// Struct_14114f2f0_curFace: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14114f2f0_curFace {
    void* next;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x44];
    int planeIndex;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_14114f2f0_curFace) == 0x58, "Struct_14114f2f0_curFace layout");
}

namespace {
// Struct_14114f2f0_f: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14114f2f0_f {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14114f2f0_f) == 0x10, "Struct_14114f2f0_f layout");
}

namespace {
// Struct_14114f2f0_oppFace: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14114f2f0_oppFace {
    unsigned char _pad_0[0x54];
    int planeIndex;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_14114f2f0_oppFace) == 0x58, "Struct_14114f2f0_oppFace layout");
}

namespace {
struct alignas(16) Edge {
    void* face;
    int idx;
    int pad;
};

struct ArrData {
    Edge* data;
    int size;
    int capacityAndFlags;
    alignas(16) Edge inlineStorage[16];
};

struct Alloc140aa66b0 {
    void (**vtbl)(void*, void*, int);
};

struct Map {
    unsigned long long elem;
    int numElems;
    int hashMod;
};

__forceinline Edge make_edge(void* f, int i) {
    Edge e;
    e.face = f;
    e.idx = i;
    return e;
}

__forceinline Edge* advance_edge(Edge* p) {
    if (!p->face)
        return nullptr;
    if (p->idx == 2) {
        *p = make_edge(*(void**)p->face, 0);
    } else {
        *p = make_edge(p->face, (9 >> (2 * p->idx)) & 3);
    }
    return p->face ? p : nullptr;
}
}  // namespace

extern "C" void* DAT_1420bce08;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkMapBase_dtor(Map* m);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" unsigned int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(Map* m, void* alloc, int cap);  // 140aa6d10
extern "C" void hkgpMesh_collapseEdge(void* self, Edge* e, int updatesPlanes);  // 1411415d0
extern "C" void hkgpMesh_buildPlaneIndices(hkgpMesh* mesh, float minDot, float maxPlaneDiff, bool sameGroup);  // 1411477a0
extern "C" int hkgpMesh_countFanPlanes(void* a1, Edge* e);  // 14114e5e0
extern "C" bool* hkgpMesh_checkEdgeCollapseConvex_4e8a0(void* a1, bool* out, ArrData* arr, Edge* e);  // 14114e8a0

extern "C" unsigned int sub_14114f2f0(hkgpMesh* mesh /* src: GUESS (medium) */, float planeTol /* src: GUESS (medium) */) {
    unsigned int maxFloatBits = 0x7F7FFFEE;
    hkgpMesh_buildPlaneIndices(mesh, planeTol, *(float*)&maxFloatBits, true);

    unsigned int count = 0;
    while (true) {
        bool changed = false;
        void* firstFace = mesh->firstFace;
        Edge cur = make_edge(firstFace, 0);
        Edge curCopy = cur;
        Edge* it = firstFace ? &cur : nullptr;
        if (!it)
            return count;

        do {
            int curIdx = cur.idx;
            Struct_14114f2f0_curFace* curFace = (Struct_14114f2f0_curFace*)curCopy.face;
            Edge nextEdge = curCopy;
            if (curFace) {
                if (curIdx == 2) {
                    nextEdge = make_edge(curFace->next, 0);
                } else {
                    nextEdge = make_edge(curFace, (9 >> (2 * curIdx)) & 3);
                }
            }
            Edge nextCopy = nextEdge;

            uint64_t oppRaw = ((uint64_t*)((Struct_14114f2f0_curFace_h*)curFace)->links)[curIdx];
            Struct_14114f2f0_oppFace* oppFace = (Struct_14114f2f0_oppFace*)(oppRaw & ~3ULL);
            if (!oppFace || curFace->planeIndex == oppFace->planeIndex) {
                goto next_iter;
            }

            {
                Edge step = make_edge(curFace, curIdx);
                cur = step;

                ArrData arr;
                arr.data = arr.inlineStorage;
                arr.size = 0;
                arr.capacityAndFlags = 0x80000010;

                int sz = 0;
                while (true) {
                    if (sz == (arr.capacityAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &arr, 0x10);
                        sz = arr.size;
                    }
                    Edge* slot = &arr.data[sz];
                    if (slot) {
                        *slot = step;
                        sz = arr.size;
                    }
                    arr.size = ++sz;

                    int prevIdx = (0x12 >> (2 * cur.idx)) & 3;
                    uint64_t link = ((uint64_t*)((Struct_14114f2f0_face_h*)cur.face)->links)[prevIdx];
                    int linkIdx = link & 3;
                    void* linkFace = (void*)(link & ~3ULL);
                    step = make_edge(linkFace, linkIdx);
                    cur = step;
                    if (!linkFace)
                        break;
                    if ((char*)linkFace + (unsigned int)linkIdx == (char*)curFace + curIdx)
                        goto build_map;
                }

                uint64_t startOpp = ((uint64_t*)((Struct_14114f2f0_curFace_h*)curFace)->links)[curIdx];
                step = make_edge((void*)(startOpp & ~3ULL), (9 >> (2 * (int)(startOpp & 3))) & 3);
                cur = step;
                if (step.face != nullptr) {
                    do {
                        if (sz == (arr.capacityAndFlags & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &arr, 0x10);
                            sz = arr.size;
                        }
                        Edge* slot = &arr.data[sz];
                        if (slot) {
                            *slot = step;
                            sz = arr.size;
                        }
                        arr.size = ++sz;

                        uint64_t nlink = ((uint64_t*)((Struct_14114f2f0_face_h*)cur.face)->links)[cur.idx];
                        int nlinkIdx = nlink & 3;
                        void* nlinkFace = (void*)(nlink & ~3ULL);
                        step = make_edge(nlinkFace, (9 >> (2 * nlinkIdx)) & 3);
                        cur = step;
                    } while (step.face != nullptr);
                }

            build_map:
                Map map;
                map.elem = 0;
                map.numElems = 0;
                map.hashMod = -1;
                hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&map, &hkContainerHeapAllocator_s_alloc, 0x10);
                for (int i = 0; i < arr.size; ++i) {
                    int key = ((Struct_14114f2f0_face*)arr.data[i].face)->planeIndex;
                    if (!hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, (unsigned long long)(long long)key, 0)) {
                        hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, (unsigned long long)(long long)key, 1);
                    }
                }
                int numUnique = map.numElems & 0x7FFFFFFF;
                hkMapBase_clearAndDeallocate_a66b0(&map.elem, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
                hkMapBase_dtor(&map);

                if (numUnique == 2) {
                    int k = 0;
                    for (; k < arr.size; ++k) {
                        Struct_14114f2f0_f* f = (Struct_14114f2f0_f*)arr.data[k].face;
                        int e = arr.data[k].idx;
                        if ((((uint64_t*)((Struct_14114f2f0_f_h*)f)->links)[e] & ~3ULL) == 0)
                            break;
                        int ne = (9 >> (2 * e)) & 3;
                        if ((((uint64_t*)((Struct_14114f2f0_f_h*)f)->links)[ne] & ~3ULL) == 0)
                            break;
                    }
                    if (k >= arr.size) {
                        cur = make_edge(curFace, (9 >> (2 * curIdx)) & 3);
                        if (hkgpMesh_countFanPlanes(mesh, &cur) > 2) {
                            cur = curCopy;
                            bool ok;
                            if (*hkgpMesh_checkEdgeCollapseConvex_4e8a0(mesh, &ok, &arr, &cur)) {
                                Edge* pNext = nextEdge.face ? &nextCopy : nullptr;
                                while (pNext) {
                                    void* nf = pNext->face;
                                    if (nf != curFace &&
                                        nf != (void*)(((uint64_t*)((Struct_14114f2f0_curFace_h*)curFace)->links)[curIdx] & ~3ULL)) {
                                        break;
                                    }
                                    pNext = advance_edge(&nextCopy);
                                    nextEdge = nextCopy;
                                }
                                cur = curCopy;
                                hkgpMesh_collapseEdge(mesh, &cur, 0);
                                changed = true;
                                ++count;
                            }
                        }
                    }
                }

                arr.size = 0;
                if (arr.capacityAndFlags >= 0) {
                    (*(void (**)(void*, void*, unsigned int))((Struct_14114f2f0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                        &hkContainerHeapAllocator_s_alloc, arr.data, (arr.capacityAndFlags & 0x3FFFFFFF) << 4);
                }
            }

        next_iter:
            cur = nextEdge;
            curCopy = nextEdge;
            it = nextCopy.face ? &cur : nullptr;
        } while (it);

        if (!changed)
            return count;
    }
}
