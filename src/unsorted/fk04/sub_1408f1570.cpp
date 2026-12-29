// name: BSPathingRequest::CopyAndRefreshHandle  // src: GUESS (confidence: low) (copies the object at *a1+0x118 via CopyTo, then refreshes the handle's referent through Actor::Refre)
// sub_1408f1570: transfers object at (*a1 + 0x118) via sub_1411cbb10 and attaches it to the handle at (a2 + 0x10)
#include "types/NiRefObject.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
struct Actor;
struct BSPathingRequest;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, void* param_2);  // 1406a56b0
extern "C" void BSPathingRequest_CopyTo(BSPathingRequest* src, BSPathingRequest* dst);  // 1411cbb10

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    // refcount at +8: retail `lock inc [rbx+0x8]` (a 4-byte pad here put it at +0xc: the count was never touched and
    // the second release saw 1 -> freed the path request held at +0x118; aaaMarkers pathing UAF, cellfix4)
    volatile long refCount;
};
static_assert(offsetof(RefObj, refCount) == 8, "retail refcount offset");

struct NiPtr {
    RefObj* p;

    __forceinline explicit NiPtr(RefObj* o) : p(o) {
        if (o) {
            _InterlockedIncrement(&o->refCount);
        }
    }

    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) - 1 == 0) {
                p->vtbl[0](p, 1);
            }
        }
    }
};

struct HandleGuard {
    char* p;

    __forceinline HandleGuard(unsigned h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &p);
    }

    __forceinline ~HandleGuard() {
        if (p) {
            char* r = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(r + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)r)->DeleteThis();
            }
        }
    }
};

}  // namespace

extern "C" bool sub_1408f1570(s64* request /* src: GUESS (low) */, CombatPathT* combatPathT) {
    HandleGuard ref(combatPathT->actor);
    NiPtr ptr(*(RefObj**)(*request + 0x118));
    BSPathingRequest_CopyTo((BSPathingRequest*)*request, (BSPathingRequest*)ptr.p);
    return ref.p && Actor_SetPathfindingGoal_a56b0((Actor*)ref.p, &NiPtr(ptr.p));
}
