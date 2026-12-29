// name: hkgpConvexHull::~hkgpConvexHull  // src: HAVOK_SDK (called from a matched function 0.923, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkgpConvexHull::~hkgpConvexHull(void))
#include "types/hkMemoryAllocator.h"
#include "types/Struct_1410f34f0.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a97658[];
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void hkgpConvexHullImpl_dtor(void* p);  // 1410f9c70
extern "C" void hkgpConvexHull_deleteUserObject(void* p);  // 1410f10d0

extern "C" void** sub_1410f0f00(void** a1) {
    Struct_1410f34f0* v1 = (Struct_1410f34f0*)a1[2];
    a1[0] = hkgpConvexHull_vftable;
    if (v1) {
        hkgpConvexHullImpl_dtor(v1);
        hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = v->heap;
        obj->blockFree(v1, 0x1d0);
    }
    hkgpConvexHull_deleteUserObject(a1);
    a1[0] = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
