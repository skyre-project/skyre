// name: BSPathingRequest::ApplyToActor  // src: GUESS (confidence: low) (resolves actor from handle, copies a1 request via CopyTo into ref at +0x118, then calls RefreshCache)
// sub_1408f1450: looks up actor handle, runs sub_1411cbb10 on *(+0x118) ref, and passes ref to sub_1406a56b0
#include "types/NiRefObject.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include "skd_ints.h"
struct Actor;
struct BSPathingRequest;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, void* param_2);  // 1406a56b0
extern "C" void BSPathingRequest_CopyTo(BSPathingRequest* src, BSPathingRequest* dst);  // 1411cbb10

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr(RefObj* r) : p(r) {
        if (r) {
            _InterlockedIncrement(&r->refCount);
        }
    }

    // The by-value temporary handed to sub_1406a56b0 takes its own reference (retail lock inc [rbx+8] at +0x70, released
    // at +0xb0). Without this copy constructor the copy was bitwise (no AddRef) but still released: one Release too
    // many per call -> the path request at +0x118 was freed while PathingTaskData / MovementMessagePathEvent held it
    // (cellfix4: aaaMarkers exec 0 at sub_1411b90f0+0x57, write at sub_1412377a0+0x5f; refcount watch rc_a3).
    __forceinline SmartPtr(const SmartPtr& o) : p(o.p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                p->vtbl[0](p, 1);
            }
        }
    }
};

struct ActorRef {
    char* p;

    __forceinline ActorRef(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, &p);
    }

    __forceinline ~ActorRef() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

__forceinline bool CallWithTemp(char* target, SmartPtr val) {
    return Actor_SetPathfindingGoal_a56b0((Actor*)target, &val.p);
}

}  // namespace

extern "C" bool sub_1408f1450(s64* request /* src: GUESS (low) */, CombatPathT* pathInput /* src: GUESS (low) */) {
    unsigned handle = pathInput->actor;
    ActorRef actor(&handle);
    SmartPtr ptr(*(RefObj**)(*request + 0x118));
    BSPathingRequest_CopyTo((BSPathingRequest*)*request, (BSPathingRequest*)ptr.p);
    return actor.p && CallWithTemp(actor.p, ptr);
}
