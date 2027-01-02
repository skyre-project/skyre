// name: hkpBvTreeStreamAgent::dispatchConvexListBvTree  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.500))
// sub_140c7f8b0: TLS-allocator-backed agent factory (dispatch on vtable result, a4==0 sets hkpSymmetricAgent vtable)
#include "types/hkMemoryAllocator.h"
#include "types/hkpBvTreeStreamAgent.h"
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
        hkpBvTreeStreamAgent* q = (hkpBvTreeStreamAgent*)mgr2->blockAlloc(0x50);
        q->memSizeAndFlags = 0x50;
        return hkpBvTreeStreamAgent_ctor(q, bodyA, bodyB, input, collector);
    } else {
        hkMemoryRouter* tls3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mgr3 = tls3->heap;
        hkpBvTreeStreamAgent* v = (hkpBvTreeStreamAgent*)mgr3->blockAlloc(0x50);
        v->memSizeAndFlags = 0x50;
        hkpBvTreeStreamAgent_ctor(v, bodyB, bodyA, input, 0);
        (*(void **)v) = hkpSymmetricAgent_hkpBvTreeStreamAgent_vftable;
        return v;
    }
}
