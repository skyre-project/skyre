// GarbageCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GarbageCollector.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with GarbageCollector.cpp.
#include "types/_nested.h"
#include "types/GarbageCollector.h"
#include "task_msg_handle_lock_ref_helpers.h"

namespace {
// Struct_14064e660_refSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14064e660_refSlot {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14064e780_pp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14064e780_pp {
    unsigned char _pad_0[0xC];
    unsigned char refCount[0x8];  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_14064e660_garbageCollection: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14064e660_garbageCollection {
    unsigned char _pad_0[0x98];
    unsigned char queuedRefs[0x8];  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064e660_garbageCollection) == 0xA0, "Struct_14064e660_garbageCollection layout");
}

namespace {
// Struct_14064e780_garbageCollection: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14064e780_garbageCollection {
    unsigned char _pad_0[0xB0];
    unsigned char releaseQueue[0x8];  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_14064e780_garbageCollection) == 0xB8, "Struct_14064e780_garbageCollection layout");
}

extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" __declspec(thread) unsigned char tls_collectGarbage;

// sub_14064e660  name: GarbageCollector::QueueRefForDeferredRelease  // src: GUESS (confidence: low) (locks owner, conditionally appends a ref-counted pointer to owner's BSTArray, then unlocks)
void GarbageCollector::QueueRefForDeferredRelease(char** refSlot /* src: GUESS (medium) */) {
    SKD_FN(14064e660);
    AutoMemContext tag(MC_GAME_SYSTEM);  // src: GUESS (low) allocation tag scope
    BSRecursiveLock_Lock(this->garbageCollection, 0);
    if (tls_collectGarbage != 0) {
        char* bstArray = (char*)((Struct_14064e660_garbageCollection*)this->garbageCollection)->queuedRefs;  // src: GUESS (medium) BSTArray at +0x98
        AllocFunctor functor(bstArray);  // src: GUESS (medium)
        *(void**)&functor = vtbl_1417e16e8;
        unsigned idx = BSTArrayBase_AddUninitialized((char*)&((clib::BSTArray<void>*)bstArray)->size, &functor, (unsigned)((clib::BSTArray<void>*)bstArray)->capacity, 8);  // src: GUESS (low)
        if (idx != 0xffffffffu) {
            char** slot = (char**)(*(char**)bstArray) + idx;  // src: GUESS (medium)
            *slot = *refSlot;
            char* refObj = *refSlot;  // src: GUESS (medium) ref-counted object
            if (refObj) _InterlockedIncrement((long*)&((Struct_14064e660_refSlot*)refObj)->refCount[0]);
            *slot = refObj;
        }
    }
    ReleaseOwnerLock((unsigned*)this->garbageCollection);
}

// sub_14064e780  name: GarbageCollector::QueueDeferredRelease  // src: GUESS (confidence: low) (takes a ref under a TLS flag, appends it to the owner's BSTArray with an interlocked increment, then)
void GarbageCollector::QueueDeferredRelease_14064e780(char** pp /* src: GUESS (medium) */) {
    SKD_FN(14064e780);
    AutoMemContext tag(MC_GAME_SYSTEM);  // src: GUESS (low) RAII scope for alloc tag 0x59
    BSRecursiveLock_Lock(this->garbageCollection, 0);
    if (tls_collectGarbage != 0) {
        char* arr = (char*)((Struct_14064e780_garbageCollection*)this->garbageCollection)->releaseQueue;  // src: GUESS (medium) owner's BSTArray block
        AllocFunctor functor(arr);  // src: GUESS (low) allocator wrapper
        *(void**)&functor = vtbl_1417e16e8;
        unsigned idx = BSTArrayBase_AddUninitialized((char*)&((clib::BSTArray<void>*)arr)->size, &functor, (unsigned)((clib::BSTArray<void>*)arr)->capacity, 8);  // src: GUESS (medium) returned slot index, 0xffffffff = failure
        if (idx != 0xffffffffu) {
            char** slot = (char**)(*(char**)arr) + idx;  // src: GUESS (medium) array element
            *slot = *pp;
            char* ref = *pp;  // src: GUESS (medium) ref being added
            if (ref) _InterlockedIncrement((long*)&((Struct_14064e780_pp*)ref)->refCount[0]);  // take a reference
            *slot = ref;
        }
    }
    ReleaseOwnerLock((unsigned*)this->garbageCollection);
}
