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

extern "C" void sub_140bc9810(_A0xfa78e63f__GraphPhysicsStepListener* self, float f1, float f2) {
    __declspec(align(16)) char buf[0x8030];
    if (self->unk10) {
        LockGuard g;
        g.p = self->unk08;
        BSReadWriteLock_LockForRead((unsigned*)self->unk08);
        uint64_t off = 0;
        for (unsigned i = 0; i < self->unk10; ++i) {
            void* v7 = *ARRAY_ELEMENT(void*, &self->unk18, i);
            if (v7)
                BShkbAnimationGraph_DriveRagdollPreStep(v7, f1, f2, buf);
        }
        unsigned v8 = self->unk118;
        if (v8) {
            unsigned cnt = v8;
            do {
                void* v10 = *(void**)(off + (uint64_t)self->unk108);
                if (v10)
                    BShkbAnimationGraph_DriveRagdollPreStep(v10, f1, f2, buf);
                off += 8;
                --cnt;
            } while (cnt);
        }
    }
}
