// name: hkgpConvexHull::hkgpConvexHull  // src: HAVOK_SDK (called from a matched function 0.800, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkgpConvexHull::hkgpConvexHull(void))
// sub_1410f0e90: hkgpConvexHull ctor - sets vptr/flags, TLS-allocates 0x1D0-byte body, zeroes tail fields
#include "types/hkMemoryAllocator.h"
#include "types/hkgpConvexHull.h"
#include "types/Struct_1410f34f0.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a97658[];
extern "C" Struct_1410f34f0* hkgpConvexHullImpl_ctor(void* p);  // 1410f9ab0

extern "C" void* sub_1410f0e90(hkgpConvexHull* self /* src: GUESS (high) */) {
    hkgpConvexHull* p = self;
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    *(char**)p = hkgpConvexHull_vftable;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    void* v = obj->blockAlloc(0x1d0);
    if (v)
        v = hkgpConvexHullImpl_ctor(v);
    p->data = v;
    p->userData = 0;
    p->userObject = 0;
    return self;
}
