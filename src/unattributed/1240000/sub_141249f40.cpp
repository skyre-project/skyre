// name: NavMesh::BuildObstacleBounds  // src: GUESS (confidence: low) (collects open edge lists via visitor at pos/radius, then fills per-entry bounding boxes from edge po)
// sub_141249f40: builds open edge lists and bounding boxes from navmesh obstacles using BuildOpenEdgeListsVisitor
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141249f40_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141249f40_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_141249f40_data_el) == 0xC, "Struct_141249f40_data_el layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_141acb810[];
extern "C" void* DAT_1431ec8d8;

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    Struct_141249f40_data_el* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}

extern "C" void ScrapHeap_Deallocate(char* heap, uint64_t p);  // 140cdfc60
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* base, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSPathing_EdgeFoundVisitor_dtor_be700(void** a);  // 1411be700
extern "C" void sub_1411be720(void* a1, const float* a2, float a3, void* a4);
extern "C" void VelocityObstacle_Utilities_OffsetEdgeList(void* a1, float a2, void* a3);  // 141249050
extern "C" unsigned BSTSmallArray_AppendRecord(char* self, unsigned* record);  // 14124aa60

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct ScrapArrayBase {
    ScrapArray s;
    __forceinline ScrapArrayBase() {
        s.unk0 = nullptr;
        s.data = nullptr;
        s.cap = 0;
        BSTArrayBase_ctor((char*)&s.size);
    }
    __forceinline ~ScrapArrayBase() {
        BSTArrayBase_dtor_e0ca0(&s.size);
    }
};

struct EdgePtrScrapArray : ScrapArrayBase {
    __forceinline EdgePtrScrapArray() : ScrapArrayBase() {}
    __forceinline ~EdgePtrScrapArray() {
        if (s.data) {
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
    }
};

struct PointScrapArray : ScrapArrayBase {
    __forceinline PointScrapArray() : ScrapArrayBase() {}
    __forceinline ~PointScrapArray() {
        if (s.data) {
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
    }
};

struct RefScrapArray : ScrapArrayBase {
    __forceinline RefScrapArray() : ScrapArrayBase() {}
    __forceinline ~RefScrapArray() {
        RefObj** p = (RefObj**)s.data;
        if (p) {
            unsigned int n = s.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    RefObj* obj = *p;
                    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                        obj->vtbl[0](obj, 1);
                    }
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
    }
};

struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct HeapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline HeapAllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~HeapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct HeapAllocFunctorNoReset {
    void* vtbl;
    void* alloc;
    __forceinline HeapAllocFunctorNoReset(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
};

struct BuildOpenEdgeListsVisitor {
    void* vtbl;
    void* edgeArr;
    void* refArr;
    float x;
    float y;
    float z;
    float radius;
    char flag;
    char pad[7];

    __forceinline BuildOpenEdgeListsVisitor(void* e, void* r, const float* pos, float rad) {
        vtbl = vtbl_141acb810;
        edgeArr = e;
        refArr = r;
        x = pos[0];
        y = pos[1];
        z = pos[2];
        radius = rad;
        flag = 1;
    }
    __forceinline ~BuildOpenEdgeListsVisitor() {
        BSPathing_EdgeFoundVisitor_dtor_be700(&vtbl);
    }
};

struct OutEntry {
    uint32_t bounds[6];
    uint32_t field18;
    char pad1C[0x7C];
    char arrBase[8];
    uint32_t fieldA0;
    uint32_t padA4;

    __forceinline OutEntry() {
        bounds[0] = 0x7f7fffff;
        bounds[1] = 0x7f7fffff;
        bounds[2] = 0x7f7fffff;
        bounds[3] = 0xff7fffff;
        bounds[4] = 0xff7fffff;
        bounds[5] = 0xff7fffff;
        field18 = 0x80000000;
        BSTArrayBase_ctor(arrBase);
        fieldA0 = 1;
    }
};

struct OutArray {
    OutEntry* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
};

__forceinline float simd_min(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

__forceinline float simd_max(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
}

extern "C" bool sub_141249f40(const float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float extent /* src: GUESS (low) */, OutArray* outArr /* src: GUESS (medium) */) {
    EdgePtrScrapArray edgeLists;
    {
        ScrapAllocFunctor func(&edgeLists.s);
        BSTArrayBase_InitialReserve(&edgeLists.s.size, (void***)&func, 0x20u, 8u);
    }

    RefScrapArray refs;
    BuildOpenEdgeListsVisitor visitor(&edgeLists.s, &refs.s, pos, radius);

    unsigned int count = edgeLists.s.size;
    if (edgeLists.s.data) {
        count = 0;
    }
    edgeLists.s.size = count;

    sub_1411be720(BSPathing_pInstance, pos, radius, &visitor);

    {
        HeapAllocFunctorNoReset func(outArr);
        BSTArrayBase_SetAllocSize(&outArr->size, (void***)&func, outArr->cap, outArr->size + edgeLists.s.size, 0xA8);
    }

    unsigned int idx = 0;
    unsigned int total = edgeLists.s.size;
    if (total) {
        do {
            PointScrapArray pts;
            ScrapArray** listPtrs = (ScrapArray**)edgeLists.s.data;
            VelocityObstacle_Utilities_OffsetEdgeList(listPtrs[idx], extent, &pts.s);

            if (pts.s.size) {
                unsigned int newIdx;
                {
                    HeapAllocFunctor func(outArr);
                    newIdx = BSTArrayBase_AddUninitialized(&outArr->size, (IAllocatorFunctor*)&func, outArr->cap, 0xA8u);
                }
                if (newIdx != 0xFFFFFFFFu) {
                    OutEntry* entry = &outArr->data[newIdx];
                    new (entry) OutEntry();
                }

                unsigned int ptIdx = 0;
                if (pts.s.size) {
                    size_t offset = (size_t)newIdx * 0xA8;
                    do {
                        char* base = (char*)outArr->data;
                        unsigned* pt = (unsigned*)(pts.s.data)[(size_t)ptIdx].unk00;
                        float* bbox = (float*)(base + offset);
                        float px = *(float*)&pt[0];
                        bbox[0] = simd_min(px, bbox[0]);
                        bbox[3] = simd_max(px, bbox[3]);
                        float py = *(float*)&pt[1];
                        bbox[1] = simd_min(py, bbox[1]);
                        bbox[4] = simd_max(py, bbox[4]);
                        float pz = *(float*)&pt[2];
                        bbox[2] = simd_min(pz, bbox[2]);
                        bbox[5] = simd_max(pz, bbox[5]);
                        BSTSmallArray_AppendRecord(base + offset + 0x18, pt);
                        ++ptIdx;
                    } while (ptIdx < pts.s.size);
                }
            }

            ++idx;
            total = edgeLists.s.size;
        } while (idx < total);
    }

    bool result = (total != 0);
    for (unsigned int i = 0; i < total; ++i) {
        ScrapArray* elem = ((ScrapArray**)edgeLists.s.data)[i];
        if (elem) {
            if (elem->data) {
                BSScrapArrayAllocator_Deallocate(elem);
                elem->size = 0;
            }
            ScrapHeap_Deallocate((char*)elem - 8, *(uint64_t*)((char*)elem - 8));
            total = edgeLists.s.size;
        }
    }

    return result;
}
