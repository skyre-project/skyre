// name: NiCollision_RegisterGlobalObject  // src: GUESS (confidence: low) (scans a global BSTArray for the pointer, appends via ReserveSlot if absent, and bumps refcount at +8)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f20030_held: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f20030_held {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f20030_held) == 0x10, "Struct_140f20030_held layout");
}

namespace {
// Struct_140f20030_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f20030_dest {
    void* registeredItem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140f20030_dest) == 0x8, "Struct_140f20030_dest layout");
}

// Opaque_140f20030_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f20030_held;

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* array;
    __forceinline IAllocatorFunctor(void* vt, void* a) : vftable(vt), array(a) {}
    __forceinline ~IAllocatorFunctor() {}
};

// Global registry: items array (DAT_14331dc98), count (DAT_14331dca8), capacity (DAT_14331dca0).
extern "C" char vtbl_1417e16e8[];
extern "C" void** DAT_14331dc98;
extern "C" unsigned DAT_14331dca0;
extern "C" unsigned DAT_14331dca8;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

}  // namespace
extern "C" void sub_140f20030(Struct_140f20030_dest* objRef /* src: GUESS (medium) */) {
    Opaque_140f20030_held* obj = (Opaque_140f20030_held*)objRef->registeredItem;  // src: GUESS (medium)
    if (!obj) return;

    // Scan the global list; if obj is already present, nothing to do.
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned scanIdx = 0;  // src: GUESS (medium)
    unsigned count = g_RemoveFromGlobalRefArray_BSTArrayBase;  // src: GUESS (medium)
    if (count) {
        void** items = g_NiCollision_RegisterGlobalObject_BSTArrayHeapAllocator;  // src: GUESS (medium)
        do {
            if (foundIdx != 0xFFFFFFFF) break;
            foundIdx = scanIdx;
            if (items[scanIdx] != obj) foundIdx = 0xFFFFFFFF;
            ++scanIdx;
        } while (scanIdx < count);
        if (foundIdx != 0xFFFFFFFF) return;
    }

    // Not present: allocate a slot, store the object and bump its refcount.
    unsigned insertPos;  // src: GUESS (medium)
    {
        IAllocatorFunctor alloc(vtbl_1417e16e8, &g_NiCollision_RegisterGlobalObject_BSTArrayHeapAllocator);
        insertPos = BSTArrayBase_AddUninitialized(&g_RemoveFromGlobalRefArray_BSTArrayBase, &alloc, g_NiCollision_RegisterGlobalObject_int, 8u);
    }
    if (insertPos != 0xFFFFFFFF) {
        Struct_140f20030_dest* dest = (Struct_140f20030_dest*)&g_NiCollision_RegisterGlobalObject_BSTArrayHeapAllocator[insertPos];  // src: GUESS (medium)
        dest->registeredItem = objRef->registeredItem;
        Opaque_140f20030_held* held = (Opaque_140f20030_held*)objRef->registeredItem;  // src: GUESS (medium)
        if (held) {
            _InterlockedIncrement((volatile long*)((Struct_140f20030_held*)held)->refCount);
        }
    }
}
