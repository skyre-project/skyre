// name: BuildObstacleItemsAtPosition  // src: GUESS (confidence: low) (free function; visitor collects edge lists near pos/radius, then fills ObstacleItem bounds in ctx ar)
// sub_141249700: builds open edge lists and obstacle bounding data via BuildOpenEdgeListsVisitor
#include <intrin.h>
#include "ref_release.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141249700_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141249700_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_141249700_data_el) == 0xC, "Struct_141249700_data_el layout");
}

// Opaque_141249700_edgeList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141249700_edgeList;

namespace {
// Struct_141249700_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141249700_ctx {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* basePtr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x298];
    unsigned int count;  // 2A8  src: GUESS (medium)
    unsigned char _pad_2AC[0x4];
};
static_assert(sizeof(Struct_141249700_ctx) == 0x2B0, "Struct_141249700_ctx layout");
}

typedef uint64_t u64;

namespace {
struct ScrapArray;
struct IAllocatorFunctor;
}

extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSPathing_EdgeFoundVisitor_dtor_be700(void** a);  // 1411be700
extern "C" void sub_1411be720(void* a1, const float* a2, float a3, void* a4);
extern "C" void VelocityObstacle_Utilities_OffsetEdgeList(void* a1, float a2, void* a3);  // 141249050
extern "C" float* BSTSmallArray_GetAt(void* self, unsigned int index);  // 14124a450
extern "C" unsigned BSTSmallArray_AppendRecord(char* self, unsigned* record);  // 14124aa60

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb18[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_141acb810[];
extern "C" void* DAT_1431ec8d8;

namespace {

struct BSTArrayBase {
    unsigned int size;
    __forceinline BSTArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~BSTArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct ScrapArray {
    void* allocator;
    Struct_141249700_data_el* data;
    unsigned int capacity;
    unsigned int pad14;
    BSTArrayBase base;

    __forceinline ScrapArray() : allocator(nullptr), data(nullptr), capacity(0) {}
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct ScrapRefArray {
    void* allocator;
    RefObj** data;
    unsigned int capacity;
    unsigned int pad14;
    BSTArrayBase base;

    __forceinline ScrapRefArray() : allocator(nullptr), data(nullptr), capacity(0) {}
    __forceinline ~ScrapRefArray() {
        RefObj** p = data;
        if (p) {
            unsigned int n = base.size;
            if (n) {
                u64 count = n;
                do {
                    RefObj* obj = *p;
                    if (obj) refs::Release((refs::CountedObject*)obj);
                    ++p;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            base.size = 0;
        }
    }
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;

    __forceinline IAllocatorFunctor(void* v, void* a) : vtbl(v), alloc(a) {}
    __forceinline ~IAllocatorFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct IAllocatorFunctorNoReset {
    void* vtbl;
    void* alloc;

    __forceinline IAllocatorFunctorNoReset(void* v, void* a) : vtbl(v), alloc(a) {}
    __forceinline ~IAllocatorFunctorNoReset() {}
};

struct BuildOpenEdgeListsVisitor {
    void* vtbl;
    void* edgeLists;
    void* refArray;
    float x;
    float y;
    float z;
    float radius;
    char flag;

    __forceinline BuildOpenEdgeListsVisitor(void* edges, void* refs, const float* pos, float r) {
        vtbl = vtbl_141acb810;
        edgeLists = edges;
        refArray = refs;
        x = pos[0];
        y = pos[1];
        z = pos[2];
        radius = r;
        flag = 1;
    }
    __forceinline ~BuildOpenEdgeListsVisitor() {
        BSPathing_EdgeFoundVisitor_dtor_be700(&vtbl);
    }
};

struct ObstacleItem {
    unsigned int minBounds[3];
    unsigned int maxBounds[3];
    unsigned int field18;
    char pad1C[0x7C];
    BSTArrayBase arrBase;
    unsigned int pad9C;
    unsigned int fieldA0;
    unsigned int padA4;

    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline ObstacleItem() {
        minBounds[0] = 0x7F7FFFFF;
        minBounds[1] = 0x7F7FFFFF;
        minBounds[2] = 0x7F7FFFFF;
        maxBounds[0] = 0xFF7FFFFF;
        maxBounds[1] = 0xFF7FFFFF;
        maxBounds[2] = 0xFF7FFFFF;
        field18 = 0x80000000;
        _ReadWriteBarrier();
        fieldA0 = 1;
    }
};

}  // namespace

extern "C" bool sub_141249700(const float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float tolerance /* src: GUESS (low) */, Struct_141249700_ctx* ctx /* src: GUESS (low) */) {
    ScrapArray openEdgeLists;
    {
        IAllocatorFunctor scrapFunc(vtbl_1417efb40, &openEdgeLists);
        BSTArrayBase_InitialReserve(&openEdgeLists.base, (void***)&scrapFunc, 0x20u, 8u);
    }

    ScrapRefArray refArray;
    BuildOpenEdgeListsVisitor visitor(&openEdgeLists, &refArray, pos, radius);

    unsigned int curSize = openEdgeLists.base.size;
    if (openEdgeLists.data != nullptr) {
        curSize = 0;
    }
    openEdgeLists.base.size = curSize;

    sub_1411be720(BSPathing_pInstance, pos, radius, &visitor);

    {
        IAllocatorFunctorNoReset smallFunc(vtbl_1417efb18, (char*)ctx);
        BSTArrayBase_SetAllocSize(
            &ctx->count,
            (void***)&smallFunc,
            ctx->capacityFlags & 0x7FFFFFFFu,
            ctx->count + openEdgeLists.base.size,
            0xA8);
    }

    unsigned int idx = 0;
    unsigned int count = openEdgeLists.base.size;
    if (count != 0) {
        do {
            ScrapArray pts;
            Opaque_141249700_edgeList* edgeList = (Opaque_141249700_edgeList*)((void**)openEdgeLists.data)[idx];
            VelocityObstacle_Utilities_OffsetEdgeList(edgeList, tolerance, &pts);

            if (pts.base.size != 0) {
                unsigned int newIdx;
                {
                    IAllocatorFunctor smallFunc2(vtbl_1417efb18, (char*)ctx);
                    newIdx = BSTArrayBase_AddUninitialized(
                        &ctx->count,
                        &smallFunc2,
                        ctx->capacityFlags & 0x7FFFFFFFu,
                        0xA8u);
                }
                if (newIdx != 0xFFFFFFFFu) {
                    char* basePtr = (char*)&ctx->basePtr;
                    if ((int)ctx->capacityFlags >= 0) {
                        basePtr = (char*)ctx->basePtr;
                    }
                    ObstacleItem* item = &((ObstacleItem*)basePtr)[(u64)newIdx];
                    new (item) ObstacleItem();
                }

                for (unsigned int i = 0; i < pts.base.size; ++i) {
                    float* pt = (float*)(pts.data)[(u64)i].unk00;
                    float* elem = BSTSmallArray_GetAt(ctx, newIdx);

                    elem[0] = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(pt[0]), _mm_set_ss(elem[0])));
                    elem[3] = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(pt[0]), _mm_set_ss(elem[3])));
                    elem[1] = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(pt[1]), _mm_set_ss(elem[1])));
                    elem[4] = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(pt[1]), _mm_set_ss(elem[4])));
                    elem[2] = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(pt[2]), _mm_set_ss(elem[2])));
                    elem[5] = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(pt[2]), _mm_set_ss(elem[5])));

                    BSTSmallArray_AppendRecord((char*)(elem + 6), (unsigned*)pt);
                }
            }

            ++idx;
            count = openEdgeLists.base.size;
        } while (idx < count);
    }

    bool result = (count != 0);
    for (unsigned int j = 0; j < count; ++j) {
        ScrapArray* elem = ((ScrapArray**)openEdgeLists.data)[j];
        if (elem) {
            elem->ScrapArray::~ScrapArray();
            u64 raw = (u64)elem - 8;
            // ScrapHeap::Deallocate
            ScrapHeap_Deallocate(*(char**)raw, raw);
            count = openEdgeLists.base.size;
        }
    }

    return result;
}
