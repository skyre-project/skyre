// name: ShutdownRefObjectArray  // src: GUESS (confidence: low) (releases refcounted entries at self+8, frees the buffer, clears a global; called from ReleaseGlobalS)
// sub_14054f700: clears a pointer array at a1+8 (releasing each non-null entry), resets its count, then calls the container teardown and clears a global.
#include "types/BGSSynchronizedAnimationManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14054f700_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054f700_self {
    unsigned char _pad_0[0x8];
    unsigned char entryList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14054f700_self) == 0x10, "Struct_14054f700_self layout");
}

namespace {
// Struct_14054f700_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054f700_container {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14054f700_container) == 0x18, "Struct_14054f700_container layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" __int64 sub_1405513f0(void* self);
extern "C" void* DAT_1431df410;

extern "C" __int64 sub_14054f700(BGSSynchronizedAnimationManager* self /* src: GUESS (medium) */) {
    Struct_14054f700_container* container = (Struct_14054f700_container*)((Struct_14054f700_self*)self)->entryList;  // src: GUESS (medium) (container at self+8)
    void** cur = 0;  // src: GUESS (medium) (iterator over entries)
    unsigned count;  // src: GUESS (medium) (entry count at container+0x10)
    if (container->count)
        cur = (void**)container->entries;
    for (;;) {
        count = container->count;
        void** endPtr = count ? ((void**)container->entries + count) : 0;  // src: GUESS (medium) (one past last entry)
        if (cur == endPtr)
            break;
        if (*cur)
            hkReferencedObject_RemoveReference((RefObj*)*cur);
        *cur++ = 0;
    }
    void** data = (void**)container->entries;  // src: GUESS (medium) (entry buffer)
    if (data) {
        if (count) {
            unsigned long long remaining = (unsigned int)container->count;  // src: GUESS (medium) (loop counter)
            do {
                if (*data)
                    hkReferencedObject_RemoveReference((RefObj*)*data);
                *data++ = 0;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(container);
        container->count = 0;
    }
    __int64 teardownResult = sub_1405513f0(container);  // src: GUESS (low) (teardown return value)
    BGSSynchronizedAnimationManager_pInstance = 0;
    return teardownResult;  // src: GUESS (low)
}
