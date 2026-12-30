// name: hkGeomConvexHullBuilder::generateConvexHull  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.368, 2 matched callees agree; declared static void hkGeomConvexHullBuilder::generateConvexHull(hkVector4 const *,int,hkGeomHull &,hkArray<hkVector4,hkContainerHeapAllocator> &,hkGeomConvexHullMode))
// Reconstruct sub_141118490: Havok convex hull / plane builder with fallback tolerances
// FIX (followups agent): DAT_1420bce08 (declared void**) already holds the allocator vtable; the old
// *(char**)DAT_1420bce08 + 0x20 dereferenced it twice. Retail: mov rax,[0x1420bce08]; lea rcx,[0x1420bce08];
// call [rax+0x20] (+0x2b3, +0x2fe, +0x411).
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141118490_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141118490_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141118490_DAT_1420bce08) == 0x28, "Struct_141118490_DAT_1420bce08 layout");
}

struct hkGeomHull;  // src: HAVOK_SDK (no layout known, the code only passes it on)

namespace {
struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};

template <int ByteSize>
struct InplaceArr : ArrData {
    void* pad;
    __m128 storage[ByteSize / 16];
};

struct Config {
    uint8_t b0;
    uint8_t b1;
    bool isMode2;
    uint8_t pad3;
    float f04;
    float f08;
    uint8_t vec0C[16];
    uint8_t vec1C[16];
    float f2C;
    float f30;
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" const __m128 DAT_141a98460;
extern "C" const __m128 DAT_141a98430;
extern "C" const float DAT_141829404;
extern "C" const float DAT_141a98414;
extern "C" const float DAT_141a98410;
extern "C" const float DAT_141b5bdb0;
extern "C" const float DAT_141b5bdc4;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" char hkGeomConvexHullBuilder_buildConvexHull(char* tolerances, __m128i* vertices, int numVertices, char* hull, ArrData* usedVertices);  // 141118930
extern "C" char* hkGeomConvexHullTester_isValidHull(char* a1, long long a2, __m128* a3, int a4, long long hull, long long a6);  // 14112f1e0
extern "C" void VertexLessThan(void* result, void* first, void* second);  // 1411197e0
extern "C" void hkAlgorithm_quickSortRecursive_1fb20(void* data, int low, int high, void (*cmp)(void*, void*, void*));  // 14111fb20
extern "C" void hkGeomConvexHullBuilder_removeDuplicateVertices(float tol, ArrData* arr, int* mode);  // 141119190
extern "C" void hkGeomConvexHullBuilder_computePlanes(void* out0, Config* cfg, char* hull, ArrData* usedVertices, void* flatPlane, int* mode, ArrData* arr31, ArrData* arr39);  // 141119ac0
extern "C" void removeCollinearVertices(ArrData* arr, float val);  // 14111e030
extern "C" void BuildPlanarConvexHull(void* normal, char* data, int size, ArrData* hullVertices, ArrData* arr35);  // 14111ee30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141118490(__m128* vertices /* src: GUESS (medium) */, int numVertices /* src: GUESS (medium) */, hkGeomHull* hull /* src: GUESS (medium) */, ArrData* usedVertices /* src: GUESS (medium) */, int hullMode /* src: GUESS (medium) */) {
    Config cfg;
    *(uint16_t*)&cfg.b0 = 0;
    cfg.isMode2 = (hullMode == 2);
    *(uint32_t*)&cfg.f04 = 0x37a7c5ac;
    cfg.f08 = DAT_141a98414;
    _mm_storeu_ps((float*)cfg.vec0C, DAT_141a98430);
    _mm_storeu_ps((float*)cfg.vec1C, DAT_141a98460);
    cfg.f2C = kFloat_1em5;
    *(uint32_t*)&cfg.f30 = 0x37a7c5ac;

    __m128 planarNormal;
    InplaceArr<0x400> arr27;
    InplaceArr<0x400> arr31;
    InplaceArr<0x400> arr35;
    InplaceArr<0xC00> arr39;
    void* planeBuf;

    arr27.data = (char*)arr27.storage;
    arr27.size = 0;
    arr27.capAndFlags = 0x80000040;

    int curSize = 0;
    unsigned int cap = 0x80000040;
    intptr_t count = numVertices;

    if (numVertices > 0) {
        __m128* src = vertices;
        while (true) {
            if (curSize == (int)(cap & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr27, 0x10);
                curSize = arr27.size;
            }
            __m128 val = *src++;
            *((__m128*)arr27.data + curSize) = val;
            curSize = arr27.size + 1;
            arr27.size = curSize;
            if (--count == 0)
                break;
            cap = arr27.capAndFlags;
        }
        if (curSize > 1) {
            hkAlgorithm_quickSortRecursive_1fb20(arr27.data, 0, curSize - 1, VertexLessThan);
        }
    }

    hkGeomConvexHullBuilder_removeDuplicateVertices(cfg.f04, &arr27, &hullMode);

    arr31.data = (char*)arr31.storage;
    arr31.size = 0;
    arr31.capAndFlags = 0x80000040;
    usedVertices->size = 0;

    hkGeomConvexHullBuilder_buildConvexHull((char*)&cfg, (__m128i*)arr27.data, arr27.size, (char*)hull, usedVertices);
    char* res = hkGeomConvexHullTester_isValidHull((char*)&hullMode, (long long)&cfg, (__m128*)arr27.data, arr27.size, (long long)hull, (long long)usedVertices);
    char ok = *res;

    if (!ok) {
        if (cfg.isMode2) {
            arr31.size = 0;
            arr39.data = (char*)arr39.storage;
            *(uint8_t*)&hullMode = 0;
            arr39.size = 0;
            arr39.capAndFlags = 0x80000040;
            hkGeomConvexHullBuilder_computePlanes(&planeBuf, &cfg, (char*)hull, usedVertices, &planarNormal, &hullMode, &arr31, &arr39);
            if (*(uint8_t*)&hullMode != 0) {
                usedVertices->size = 0;
                removeCollinearVertices(&arr27, kFloat_0p001);
                arr35.data = (char*)arr35.storage;
                arr35.size = 0;
                arr35.capAndFlags = 0x80000040;
                BuildPlanarConvexHull(&planarNormal, arr27.data, arr27.size, usedVertices, &arr35);
                ok = *hkGeomConvexHullTester_isValidHull((char*)&hullMode, (long long)&cfg, vertices, numVertices, (long long)hull, (long long)usedVertices);
                arr35.size = 0;
                if (arr35.capAndFlags >= 0) {
                    (*(void (**)(void**, char*, unsigned int))((Struct_141118490_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                        (void**)(&hkContainerHeapAllocator_s_alloc), arr35.data, (arr35.capAndFlags & 0x3FFFFFFF) << 4);
                }
            }
            int cap39 = arr39.capAndFlags;
            arr39.size = 0;
            if (cap39 >= 0) {
                (*(void (**)(void**, char*, unsigned int))((Struct_141118490_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                    (void**)(&hkContainerHeapAllocator_s_alloc), arr39.data, ((cap39 & 0x3FFFFFFF) * 3) << 4);
            }
        }
    }

    if (!cfg.isMode2) {
        cfg.b1 = 1;
        if (!ok) {
            cfg.b0 = 1;
            hkGeomConvexHullBuilder_buildConvexHull((char*)&cfg, (__m128i*)vertices, numVertices, (char*)hull, usedVertices);
            res = hkGeomConvexHullTester_isValidHull((char*)&hullMode, (long long)&cfg, vertices, numVertices, (long long)hull, (long long)usedVertices);
            if (!*res) {
                cfg.f08 = DAT_141a98410;
                hkGeomConvexHullBuilder_buildConvexHull((char*)&cfg, (__m128i*)vertices, numVertices, (char*)hull, usedVertices);
                res = hkGeomConvexHullTester_isValidHull((char*)&hullMode, (long long)&cfg, vertices, numVertices, (long long)hull, (long long)usedVertices);
                if (!*res) {
                    cfg.f30 = kFloat_1em6_copy2;
                    hkGeomConvexHullBuilder_buildConvexHull((char*)&cfg, (__m128i*)vertices, numVertices, (char*)hull, usedVertices);
                    hkGeomConvexHullTester_isValidHull((char*)&hullMode, (long long)&cfg, vertices, numVertices, (long long)hull, (long long)usedVertices);
                }
            }
        }
    }

    arr31.size = 0;
    if (arr31.capAndFlags >= 0) {
        (*(void (**)(void**, char*, unsigned int))((Struct_141118490_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (void**)(&hkContainerHeapAllocator_s_alloc), arr31.data, (arr31.capAndFlags & 0x3FFFFFFF) << 4);
    }
    arr31.data = nullptr;
    arr31.capAndFlags = 0x80000000;

    arr27.size = 0;
    if (arr27.capAndFlags >= 0) {
        (*(void (**)(void**, char*, unsigned int))((Struct_141118490_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (void**)(&hkContainerHeapAllocator_s_alloc), arr27.data, (arr27.capAndFlags & 0x3FFFFFFF) << 4);
    }
}
