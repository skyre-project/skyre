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
    unsigned short allocSize;  // 08  src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkgpConvexHull* sub_1410f0fe0(hkgpConvexHull* srcHull /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj58 = value->heap;
    Struct_1410f0fe0_v3* cloneRec = (Struct_1410f0fe0_v3*)obj58->blockAlloc(0x28);
    cloneRec->allocSize = 0x28;
    hkgpConvexHull* cloneHull = (hkgpConvexHull*)hkgpConvexHull_ctor(cloneRec);
    char* oldImpl = (char*)cloneHull->data;
    if (oldImpl) {
        hkgpConvexHullImpl_dtor(oldImpl);
        hkMemoryRouter* routerRef = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = routerRef->heap;
        o->blockFree(oldImpl, 0x1d0);
    }
    cloneHull->data = 0;
    cloneHull->data = hkgpConvexHullImpl_clone(srcHull->data);
    cloneHull->userData = srcHull->userData;
    hkgpConvexHull__IUserObject* userObjRef = srcHull->userObject;
    if (userObjRef)
        *(void**)&cloneHull->userObject = (*(void* (**)(void*))(*(char**)userObjRef + 8))(userObjRef);
    else
        cloneHull->userObject = 0;
    return cloneHull;
}
