// name: ReleaseRefCountedBuffer  // src: GUESS (confidence: medium) (atomic decrement of rc@0xc, frees ptr/count buffer at zero, then sized 0x10 delete)
// sub_140222700 -- release a refcounted buffer record {ptr@0, count@8, rc@0xc}: if --rc reaches 0 and self: if ptr && count: free via
// sub_140222340 (ReleaseKeyedRefs)(sub_140222b20(1), ptr, count); then sized delete (0x10).
#include "types/_nested.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
struct BSFadeNode;

extern "C" void* ClonedObjectCache_GetInstance(char f) throw(...);  // 140222b20: GetOrCreateGlobalList
extern "C" void sub_140222340(void* a /* src: GUESS (low) */, BSFadeNode* p /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */) throw(...);  // ReleaseKeyedRefs
extern "C" void operator_delete_sized(void* p /* src: GUESS (low) */, unsigned long long sz /* src: GUESS (low) */);  // 1415a743c

namespace {
struct CloneReservation {  // clones of an object that are kept for somebody; they are given back with the last owner
    BSFadeNode* object;
    unsigned count;
    volatile long refCount;
    __forceinline ~CloneReservation() {
        if (object && count)
            sub_140222340(ClonedObjectCache_GetInstance(1), object, count);
    }
};
static_assert(sizeof(CloneReservation) == 0x10, "CloneReservation layout");
}

extern "C" void sub_140222700(CloneReservation* self /* src: GUESS (medium) */) throw(...) {
    if (_InterlockedExchangeAdd(&self->refCount, -1) == 1 && self) {
        self->~CloneReservation();
        operator_delete_sized(self, sizeof(CloneReservation));
    }
}
