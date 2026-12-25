// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
#include "types/bhkWorld.h"
struct Owner;
extern "C" void bhkWorld_ProcessDeferredQueue(long long* self, void* a2, void* a3, void* a4);  // 14104ea60
extern "C" void bhkWorld_AddBatchedConstraints(Owner* self);  // 14104f0a0

// sub_14104df60  name: bhkWorld::StopBatchingAdds  // src: LE_MAP (?StopBatchingAdds@bhkWorld@@QAEX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 3.4 above the next one)
// Refcount-style release: decrement [self+0xc6e0]; on reaching zero run teardown chain, else maybe tail-call ea60.
void bhkWorld::DecRefCount(char releaseNow /* src: GUESS (low) */) {
    SKD_FN(14104df60);
    uint32_t refCount = this->addBatchDepth;  // src: GUESS (medium) (refcount at C6E0)
    if (refCount) {
        refCount = refCount - 1;
        this->addBatchDepth = refCount;
        if (!refCount) {
            if (releaseNow)
                this->AddBatchedEntitiesPartial(0, 0);
            else
                ((void (*)(char*))bhkWorld_ProcessDeferredQueue)((char*)this);
            this->FlushPendingRemovals();
            this->AddBatchedActions();
            bhkWorld_AddBatchedConstraints((Owner*)this);
        }
    } else if (this->pendingAddEntityCount && !releaseNow) {
        ((void (*)(char*))bhkWorld_ProcessDeferredQueue)((char*)this);
    }
}
