// name: `anonymous namespace'::GraphPhysicsStepListener::PhysicsAsyncStepImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of bhkIWorldStepListener; the LE vtable of the class has the same number of slots and this function there)
// Locks a1+8, dispatches sub_140bca840 over two pointer tables with a 0x8030-byte scratch buffer, then unlocks.
#include "types/_A0xfa78e63f__GraphPhysicsStepListener.h"
#include "array_element.h"
#include <windows.h>
#include <stdint.h>

extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void BShkbAnimationGraph_DriveRagdollPreStep(void* obj, float x, float y, void* buf);  // 140bca840

namespace {
struct LockGuard {
    void* p;
    ~LockGuard() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bc9810(_A0xfa78e63f__GraphPhysicsStepListener* self, float f1, float f2) {
    __declspec(align(16)) char buf[0x8030];
    if (self->graphCount) {
        LockGuard g;
        g.p = self->lock;
        BSReadWriteLock_LockForRead((unsigned*)self->lock);
        uint64_t off = 0;
        for (unsigned i = 0; i < self->graphCount; ++i) {
            void* listedBody = *ARRAY_ELEMENT(void*, &self->unk18, i);
            if (listedBody)
                BShkbAnimationGraph_DriveRagdollPreStep(listedBody, f1, f2, buf);
        }
        unsigned trailingCount = self->overflowGraphCount;
        if (trailingCount) {
            unsigned cnt = trailingCount;
            do {
                void* trailingBody = *(void**)(off + (uint64_t)self->overflowGraphs);
                if (trailingBody)
                    BShkbAnimationGraph_DriveRagdollPreStep(trailingBody, f1, f2, buf);
                off += 8;
                --cnt;
            } while (cnt);
        }
    }
}
