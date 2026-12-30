// name: hkpBvTreeStreamAgent::dispatchConvexListBvTree  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.500))
// sub_140c7f8b0: TLS-allocator-backed agent factory (dispatch on vtable result, a4==0 sets hkpSymmetricAgent vtable)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpShapeCollectionAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7f8b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7f8b0_a3 {
    unsigned char _pad_0[0x20];
    void* filter;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7f8b0_a3) == 0x28, "Struct_140c7f8b0_a3 layout");
}

namespace {
// Struct_140c7f8b0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7f8b0_q {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7f8b0_q) == 0xA, "Struct_140c7f8b0_q layout");
}

namespace {
// Struct_140c7f8b0_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7f8b0_v {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c7f8b0_v) == 0x10, "Struct_140c7f8b0_v layout");
}

extern "C" void* hkpBvTreeStreamAgent_ctor(void*, void*, void*, void*, void*);  // 140c7f5e0
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a19f98[];

extern "C" void* sub_140c7f8b0(void* bodyA /* src: GUESS (medium) */, void* bodyB /* src: GUESS (medium) */, Struct_140c7f8b0_a3* input /* src: GUESS (medium) */, void* collector /* src: GUESS (medium) */) {
    if (collector) {
        void* obj = input->filter;
        int r = (*(int (**)(void*, void*, void*, void*))(*(char**)obj + 0x18))(obj, bodyA, bodyB, input);
        if (r) {
            if (r == 1) {
                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* mgr = tls->heap;
                hkpShapeCollectionAgent* p = (hkpShapeCollectionAgent*)mgr->blockAlloc(0x68);
                p->memSizeAndFlags = 0x68;
                return p->ctor((void**)bodyA, (char*)bodyB, (char**)input, (char*)collector);
            }
            if (r != 2)
                return 0;
        }
        hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mgr2 = tls2->heap;
        Struct_140c7f8b0_q* q = (Struct_140c7f8b0_q*)mgr2->blockAlloc(0x50);
        q->memSize = 0x50;
        return hkpBvTreeStreamAgent_ctor(q, bodyA, bodyB, input, collector);
    } else {
        hkMemoryRouter* tls3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mgr3 = tls3->heap;
        Struct_140c7f8b0_v* v = (Struct_140c7f8b0_v*)mgr3->blockAlloc(0x50);
        v->memSize = 0x50;
        hkpBvTreeStreamAgent_ctor(v, bodyB, bodyA, input, 0);
        v->vtbl = hkpSymmetricAgent_hkpBvTreeStreamAgent_vftable;
        return v;
    }
}
