// name: NavMeshObstacle_BuildOpenEdgeLists  // src: GUESS (confidence: low) (radius visitor query over a manager, per-edge-list bbox accumulation into output records, scrap-arra)
// sub_141249b20 — builds open edge lists and populates bounding/obstacle records via BuildOpenEdgeListsVisitor
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141249b20_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141249b20_data_el {
    unsigned char obstacle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_141249b20_data_el) == 0xA8, "Struct_141249b20_data_el layout");
}

namespace {
// Struct_141249b20_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141249b20_data_el_2 {
    unsigned char point[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_141249b20_data_el_2) == 0xC, "Struct_141249b20_data_el_2 layout");
}

namespace {
// Struct_141249b20_pSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141249b20_pSub {
    unsigned int capacityFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x7C];
    unsigned char count[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141249b20_pSub) == 0x88, "Struct_141249b20_pSub layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_141acb810[];
extern "C" void* DAT_1431ec8d8;

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray {
    void* heap;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}  // namespace

extern "C" void ScrapHeap_Deallocate(char* heap, uint64_t p);  // 140cdfc60
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSPathing_EdgeFoundVisitor_dtor_be700(void** a);  // 1411be700
extern "C" void sub_1411be720(void* mgr, const float* pos, float radius, void* visitor);
extern "C" void VelocityObstacle_Utilities_OffsetEdgeList(void* edgeList, float arg, void* outPoints);  // 141249050
extern "C" unsigned BSTSmallArray_AppendRecord(char* self, unsigned* record);  // 14124aa60

namespace {

struct ScrapArrayBase {
    ScrapArray s;
    __forceinline ScrapArrayBase() {
        _mm_storeu_si128((__m128i*)&s.heap, _mm_setzero_si128());
        s.cap = 0;
        BSTArrayBase_ctor((char*)&s.size);
    }
    __forceinline ~ScrapArrayBase() {
        BSTArrayBase_dtor_e0ca0(&s.size);
    }
};

struct ScrapPtrArray : ScrapArrayBase {
    __forceinline ~ScrapPtrArray() {
        if (s.data) {
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
    }
};

struct ScrapPointArray : ScrapArrayBase {
    __forceinline ~ScrapPointArray() {
        if (s.data) {
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct ScrapRefArray : ScrapArrayBase {
    __forceinline ~ScrapRefArray() {
        RefObj** p = (RefObj**)s.data;
        if (p) {
            unsigned int n = s.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    RefObj* obj = *p;
                    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                        (*obj->vtbl)(obj, 1);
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
    IAllocatorFunctor f;
    __forceinline ScrapAllocFunctor(void* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct Visitor {
    void* vtbl;
    void* arr1;
    void* arr2;
    float x;
    float y;
    float z;
    float r;
    char flag;

    __forceinline Visitor(void* a1, void* a2, const float* pos, float rad) {
        vtbl = vtbl_141acb810;
        arr1 = a1;
        arr2 = a2;
        x = pos[0];
        y = pos[1];
        z = pos[2];
        r = rad;
        flag = 1;
    }
    __forceinline ~Visitor() {
        BSPathing_EdgeFoundVisitor_dtor_be700(&vtbl);
    }
};

struct OutEntry {
    uint32_t minX, minY, minZ;
    uint32_t maxX, maxY, maxZ;
    uint32_t field18;
    char pad1C[0x7C];
    uint32_t subSize;
    uint32_t pad9C;
    uint32_t fieldA0;
    uint32_t padA4;
};

}  // namespace

extern "C" bool sub_141249b20(const float* pos /* src: GUESS (medium) */,
                              float radius /* src: GUESS (medium) */,
                              float edgeScale /* src: GUESS (low) */,
                              ScrapArray* outArr /* src: GUESS (medium) */) {
    ScrapPtrArray edgeLists;
    {
        ScrapAllocFunctor fn(&edgeLists.s);
        BSTArrayBase_InitialReserve(&edgeLists.s.size, (void***)&fn.f, 0x20u, 8u);
    }

    ScrapRefArray refArr;
    Visitor visitor(&edgeLists.s, &refArr.s, pos, radius);

    unsigned int curSize = edgeLists.s.size;
    if (edgeLists.s.data)
        curSize = 0;
    edgeLists.s.size = curSize;

    sub_1411be720(BSPathing_pInstance, pos, radius, &visitor);

    {
        IAllocatorFunctor fn;
        fn.vtbl = vtbl_1417efb40;
        fn.alloc = outArr;
        BSTArrayBase_SetAllocSize(&outArr->size, (void***)&fn, outArr->cap, outArr->size + edgeLists.s.size, 0xA8);
    }

    unsigned int i = 0;
    unsigned int count = edgeLists.s.size;
    if (count) {
        do {
            ScrapPointArray pts;
            void** lists = (void**)edgeLists.s.data;
            VelocityObstacle_Utilities_OffsetEdgeList(lists[i], edgeScale, &pts.s);
            if (pts.s.size) {
                unsigned int idx;
                {
                    ScrapAllocFunctor fn(outArr);
                    idx = BSTArrayBase_AddUninitialized(&outArr->size, &fn.f, outArr->cap, 0xA8u);
                }
                if (idx != 0xFFFFFFFFu) {
                    OutEntry* entry = (OutEntry*)((Struct_141249b20_data_el*)outArr->data)[(uint64_t)idx].obstacle;
                    entry->minX = 0x7F7FFFFFu;
                    entry->minY = 0x7F7FFFFFu;
                    entry->minZ = 0x7F7FFFFFu;
                    entry->maxX = 0xFF7FFFFFu;
                    entry->maxY = 0xFF7FFFFFu;
                    entry->maxZ = 0xFF7FFFFFu;
                    Struct_141249b20_pSub* pSub = (Struct_141249b20_pSub*)&entry->field18;
                    pSub->capacityFlags = 0x80000000u;
                    BSTArrayBase_ctor((char*)&pSub->count);
                    entry->fieldA0 = 1;
                }
                unsigned int j = 0;
                if (pts.s.size) {
                    uint64_t offset = (uint64_t)idx * 0xA8;
                    do {
                        char* base = (char*)outArr->data;
                        float* pt = (float*)((Struct_141249b20_data_el_2*)pts.s.data)[(uint64_t)j].point;
                        float* bbox = (float*)(base + offset);

                        __m128 vx = _mm_load_ss(&pt[0]);
                        _mm_store_ss(&bbox[0], _mm_min_ss(vx, _mm_load_ss(&bbox[0])));
                        vx = _mm_load_ss(&pt[0]);
                        _mm_store_ss(&bbox[3], _mm_max_ss(vx, _mm_load_ss(&bbox[3])));

                        __m128 vy = _mm_load_ss(&pt[1]);
                        _mm_store_ss(&bbox[1], _mm_min_ss(vy, _mm_load_ss(&bbox[1])));
                        vy = _mm_load_ss(&pt[1]);
                        _mm_store_ss(&bbox[4], _mm_max_ss(vy, _mm_load_ss(&bbox[4])));

                        __m128 vz = _mm_load_ss(&pt[2]);
                        _mm_store_ss(&bbox[2], _mm_min_ss(vz, _mm_load_ss(&bbox[2])));
                        vz = _mm_load_ss(&pt[2]);
                        _mm_store_ss(&bbox[5], _mm_max_ss(vz, _mm_load_ss(&bbox[5])));

                        BSTSmallArray_AppendRecord(base + 0x18 + offset, (unsigned*)pt);
                        ++j;
                    } while (j < pts.s.size);
                }
            }
            ++i;
            count = edgeLists.s.size;
        } while (i < count);
    }

    bool res = (count != 0);
    for (unsigned int k = 0; k < count; ++k) {
        ScrapArray* elem = ((ScrapArray**)edgeLists.s.data)[k];
        if (elem) {
            if (elem->data) {
                BSScrapArrayAllocator_Deallocate(elem);
                elem->size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&elem->size);
            char** raw = (char**)elem - 1;
            ScrapHeap_Deallocate(*raw, (uint64_t)raw);  // ScrapHeap::Deallocate
            count = edgeLists.s.size;
        }
    }

    return res;
}
