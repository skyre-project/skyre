// name: CombatPathT::SubmitPathRequest  // src: GUESS (confidence: low) (copies self's pathing request into the refcounted held object at +0x118, then passes it to a global )
// sub_1408f0d70: refcounted fetch from *a1->+0x118 via sub_1408dc9d0 with global, then release both refs.
#include "polymorphic_object.h"
#include "types/BSPathingRequest.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSPathingRequest;

extern "C" void BSPathingRequest_CopyTo(BSPathingRequest* src, BSPathingRequest* dst);  // 1411cbb10
extern "C" unsigned char CombatPathManager_QueueRequest(void* g, void* a2, void* out);  // 1408dc9d0
extern "C" long long DAT_143254a80;

namespace {
struct RefGuard {
    long long p;
    RefGuard(long long v) : p(v) {}
    ~RefGuard() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)(p + 8), -1);
            if (r == 1)
                ((PolymorphicObject*)p)->DeletingDtor(r);
        }
    }
};
}

extern "C" unsigned char sub_1408f0d70(s64* self /* src: GUESS (medium) */, long long request /* src: GUESS (low) */) {
    BSPathingRequest* held = (BSPathingRequest*)*(long long*)(*self + 0x118);  // src: GUESS (medium)
    if (held)
        _InterlockedIncrement((volatile long*)((long long)held + 8));  // take a ref before the copy
    RefGuard guardHeld((long long)held);  // src: GUESS (low)
    BSPathingRequest_CopyTo((BSPathingRequest*)*self, held);  // BSPathingRequest::CopyTo
    long long outRef = (long long)held;  // src: GUESS (medium)
    if (outRef)
        _InterlockedIncrement((volatile long*)(outRef + 8));  // extra ref for the out-param call
    unsigned char result = CombatPathManager_QueueRequest((void*)CombatPathManager_pInstance, (void*)request, &outRef);  // src: GUESS (low)
    RefGuard guardOut(outRef);  // src: GUESS (low)
    return result;
}
