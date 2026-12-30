// name: `anonymous namespace'::GraphPhysicsStepListener::FinishPhysicsStepImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of bhkIWorldStepListener; the LE vtable of the class has the same number of slots and this function there)
#include "types/_A0xfa78e63f__GraphPhysicsStepListener.h"
#include <intrin.h>

namespace {
// Struct_140bc9920_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc9920_self {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc9920_self) == 0x10, "Struct_140bc9920_self layout");
}

namespace {
// Struct_140bc9920_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc9920_v5 {
    unsigned char _pad_0[0x18];
    void* listener;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc9920_v5) == 0x20, "Struct_140bc9920_v5 layout");
}
// sub_140bc9920: lock a1+8, release refcounted entries in two arrays, reset counts, unlock.
extern "C" void BShkbAnimationGraph_ReadRagdollPostStep(void* p, void* buf);  // 140bcab40
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520

namespace {
struct LockGuard {
    char* l;
    LockGuard(char* p) : l(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    ~LockGuard() { BSReadWriteLock_UnlockForWrite(l); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bc9920(_A0xfa78e63f__GraphPhysicsStepListener* self) {
    char buf[0x8030];
    LockGuard g((char*)self->lock);
    if (self->graphCount) {
        unsigned i = 0;
        do {
            Struct_140bc9920_v5* stepRecord = (Struct_140bc9920_v5*)(&((unsigned long long*)self)[(size_t)i]);
            BShkbAnimationGraph_ReadRagdollPostStep(stepRecord->listener, buf);
            Struct_140bc9920_self* obj = (Struct_140bc9920_self*)stepRecord->listener;
            if (obj) {
                stepRecord->listener = 0;
                if (_InterlockedExchangeAdd((volatile long*)obj->refCount, -1) == 1)
                    (*(void (**)(void*, int))(*(char**)obj))(obj, 1);
            }
            ++i;
        } while (i < self->graphCount);
        unsigned n = self->overflowGraphCount;
        if (n) {
            size_t k = 0;
            size_t cnt = n;
            do {
                BShkbAnimationGraph_ReadRagdollPostStep(*(void**)((char*)self->overflowGraphs + k), buf);
                k += 8;
                --cnt;
            } while (cnt);
        }
        self->graphCount = 0;
        void** holder = &self->overflowGraphs;
        void** arr = (void**)*holder;
        if (arr) {
            unsigned m = self->overflowGraphCount;
            if (m) {
                size_t cnt2 = m;
                do {
                    Struct_140bc9920_self* obj = (Struct_140bc9920_self*)*arr;
                    if (obj && _InterlockedExchangeAdd((volatile long*)obj->refCount, -1) == 1)
                        (*(void (**)(void*, int))(*(char**)obj))(obj, 1);
                    ++arr;
                    --cnt2;
                } while (cnt2);
            }
            BSTArrayHeapAllocator_Deallocate(holder);
            self->overflowGraphCount = 0;
        }
    }
}
