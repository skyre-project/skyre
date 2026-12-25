// name: hkgpConvexHull::clone  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared hkgpConvexHull * hkgpConvexHull::clone(void)const)
#include "types/hkgpConvexHull.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410f0fe0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f0fe0_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_1410f0fe0_v3) == 0xA, "Struct_1410f0fe0_v3 layout");
}

namespace {
// Struct_1410f0fe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f0fe0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1410f0fe0_a1) == 0x28, "Struct_1410f0fe0_a1 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkgpConvexHull_ctor(void* p);  // 1410f0e90
extern "C" void hkgpConvexHullImpl_dtor(void* p);  // 1410f9c70
extern "C" void* hkgpConvexHullImpl_clone(void* p);  // 1410fbbe0

extern "C" hkgpConvexHull* sub_1410f0fe0(hkgpConvexHull* a1) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj58 = value->heap;
    Struct_1410f0fe0_v3* v3 = (Struct_1410f0fe0_v3*)obj58->blockAlloc(0x28);
    v3->unk08 = 0x28;
    hkgpConvexHull* v5 = (hkgpConvexHull*)hkgpConvexHull_ctor(v3);
    char* v6 = (char*)v5->data;
    if (v6) {
        hkgpConvexHullImpl_dtor(v6);
        hkMemoryRouter* v7 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = v7->heap;
        o->blockFree(v6, 0x1d0);
    }
    v5->data = 0;
    v5->data = hkgpConvexHullImpl_clone(a1->data);
    v5->userData = a1->userData;
    hkgpConvexHull__IUserObject* v8 = a1->userObject;
    if (v8)
        *(void**)&v5->userObject = (*(void* (**)(void*))(*(char**)v8 + 8))(v8);
    else
        v5->userObject = 0;
    return v5;
}
