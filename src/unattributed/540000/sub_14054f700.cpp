// name: ShutdownRefObjectArray  // src: GUESS (confidence: low) (releases refcounted entries at self+8, frees the buffer, clears a global; called from ReleaseGlobalS)
// sub_14054f700: clears a pointer array at a1+8 (releasing each non-null entry), resets its count, then calls the container teardown and clears a global.
#include "types/BGSSynchronizedAnimationManager.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" __int64 sub_1405513f0(void* self);
extern "C" void* DAT_1431df410;

extern "C" __int64 sub_14054f700(BGSSynchronizedAnimationManager* self /* src: GUESS (medium) */) {
    clib::BSTArray<void>* container = &self->currentSynchAnimA;  // src: GUESS (medium) (container at self+8)
    void** cur = 0;  // src: GUESS (medium) (iterator over entries)
    unsigned count;  // src: GUESS (medium) (entry count at container+0x10)
    if (container->size)
        cur = (void**)container->data;
    for (;;) {
        count = container->size;
        void** endPtr = count ? ((void**)container->data + count) : 0;  // src: GUESS (medium) (one past last entry)
        if (cur == endPtr)
            break;
        if (*cur)
            hkReferencedObject_RemoveReference((RefObj*)*cur);
        *cur++ = 0;
    }
    void** data = (void**)container->data;  // src: GUESS (medium) (entry buffer)
    if (data) {
        if (count) {
            unsigned long long remaining = container->size;  // src: GUESS (medium) (loop counter)
            do {
                if (*data)
                    hkReferencedObject_RemoveReference((RefObj*)*data);
                *data++ = 0;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(container);
        container->size = 0;
    }
    __int64 teardownResult = sub_1405513f0(container);  // src: GUESS (low) (teardown return value)
    BGSSynchronizedAnimationManager_pInstance = 0;
    return teardownResult;  // src: GUESS (low)
}
