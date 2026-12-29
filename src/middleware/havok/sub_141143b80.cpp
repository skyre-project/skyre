// name: hkgpMesh::rebuildConvexHull  // src: HAVOK_SDK (between matched neighbours of the same object 0.807, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared bool hkgpMesh::rebuildConvexHull(void))
// sub_141143b80: TLS-backed object setup; returns 1 on success, 0 after releasing the held object.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141143b80_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141143b80_v10 {
    unsigned char _pad_0[0x9];
    unsigned char unk09[0x7];  // 09  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141143b80_v10) == 0x10, "Struct_141143b80_v10 layout");
}

namespace {
// Struct_141143b80_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141143b80_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_141143b80_v3) == 0xA, "Struct_141143b80_v3 layout");
}

namespace {
// Struct_141143b80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141143b80_a1 {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
    unsigned char _pad_24[0xDC];
    void* unk100;  // 100
};
static_assert(sizeof(Struct_141143b80_a1) == 0x108, "Struct_141143b80_a1 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" void hkgpMesh_invalidateConvexHull(char* a);  // 141143b40
extern "C" void hkgpMesh_fetchPositions_404e0(char* a, void* b);  // 1411404e0
extern "C" void hkgpConvexHull_build_f1100(void* a, long long b, int c, void* d);  // 1410f1100
extern "C" void hkgpConvexHull_BuildConfig_ctor(void* a);  // 1410f0e20
extern "C" void* hkgpConvexHull_ctor(void* a);  // 1410f0e90
extern "C" unsigned int hkgpConvexHull_getDimensions(char* a);  // 1410f3230

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_141143b80(Struct_141143b80_a1* a1) {
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {v7 +0x0, v8 +0x8, v9 +0xc} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x10];
    using slf_v7_t0 = long long;
    slf_v7_t0& v7 = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    using slf_v7_t1 = int;
    slf_v7_t1& v8 = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x8);
    static_assert(sizeof(slf_v7_t1) <= 0x4, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v7_t2 = int;
    slf_v7_t2& v9 = *reinterpret_cast<slf_v7_t2*>(slf_v7 + 0x0 + 0xc);
    static_assert(sizeof(slf_v7_t2) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
    unsigned char config[16];

    hkgpMesh_invalidateConvexHull((char*)a1);
    if (a1->unk20 <= 3)
        return 1;

    hkgpConvexHull_BuildConfig_ctor(config);
    *(unsigned short*)((Struct_141143b80_v10*)config)->unk09 = 0x101;

    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    Struct_141143b80_v3* v3 = (Struct_141143b80_v3*)obj->blockAlloc(0x28);
    v3->unk08 = 0x28;
    a1->unk100 = hkgpConvexHull_ctor(v3);

    v7 = 0;
    v8 = 0;
    v9 = 0x80000000;
    hkgpMesh_fetchPositions_404e0((char*)a1, &v7);
    hkgpConvexHull_build_f1100(a1->unk100, v7, v8, config);

    if (hkgpConvexHull_getDimensions((char*)a1->unk100) == 3) {
        v8 = 0;
        if (v9 >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)v7, 0x10 * v9);
        return 1;
    }

    void** v4 = (void**)a1->unk100;
    if (v4)
        (*(void (**)(void*, int))(*v4))(v4, 1);
    int v5 = v9;
    a1->unk100 = 0;
    v8 = 0;
    if (v5 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)v7, 0x10 * v5);
    return 0;
}
