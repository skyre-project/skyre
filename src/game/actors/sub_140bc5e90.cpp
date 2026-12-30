// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (loops 0x20-stride entries, decrements refcount at +0xc, frees last ref, zeroes count; called from Pr)
// Releases each refcounted slot in a 0x20-stride array (lock-free decrement, last ref triggers sub_140bc8620), then clears the count and runs cleanup.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bc5e90_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc5e90_data {
    unsigned char _pad_0[0x10];
    unsigned char resourceEntry[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc5e90_data) == 0x18, "Struct_140bc5e90_data layout");
}

namespace {
// Struct_140bc5e90_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc5e90_entry {
    unsigned char _pad_0[0xC];
    unsigned char stateAndRefCount[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc5e90_entry) == 0x10, "Struct_140bc5e90_entry layout");
}

namespace {
// Struct_140bc5e90_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5e90_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int queueSelector;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc5e90_mgr) == 0x22C, "Struct_140bc5e90_mgr layout");
}

// Opaque_140bc5e90_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc5e90_entry;

extern "C" char* DAT_1432045f0;

extern "C" void BSResource_EntryQueue_Push_c8620(void* base, void* node, unsigned int selector);  // 140bc8620
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140bc5e90(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    unsigned* count = &holder->size;  // src: GUESS (medium) (count at +0x10)
    try {
        if (holder->data) {
            if (*count) {
                char* slot = (char*)((Struct_140bc5e90_data*)holder->data)->resourceEntry;  // src: GUESS (medium) (first 0x20-stride entry)
                long long remaining = *count;  // src: GUESS (medium) (loop counter)
                do {
                    Opaque_140bc5e90_entry* entry = (Opaque_140bc5e90_entry*)*(void**)slot;  // src: GUESS (medium) (refcounted object)
                    if (entry) {
                        Struct_140bc5e90_mgr* mgr = (Struct_140bc5e90_mgr*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (low) (global manager used for release)
                        volatile long* refCount = (volatile long*)((Struct_140bc5e90_entry*)entry)->stateAndRefCount;  // src: GUESS (medium) (refcount at +0xc)
                        long observed = *(volatile long*)refCount;  // src: GUESS (medium) (current refcount value)
                        do {
                            for (;;) {
                                long expected = observed;  // src: GUESS (medium) (previous value for CAS compare)
                                if (observed == 0x30000001) break;
                                observed = _InterlockedCompareExchange(refCount, observed - 1, observed);
                                if (observed == expected) goto LABEL_9;
                            }
                            observed = _InterlockedCompareExchange(refCount, 0x40000000, 0x30000001);
                        } while (observed != 0x30000001);
                        // last reference: hand off to AnimationFileManagerSingleton::QueueEntry
                        BSResource_EntryQueue_Push_c8620(&mgr->releaseQueue, entry, mgr->queueSelector + 1);
                    }
                LABEL_9:
                    slot += 0x20;
                    --remaining;
                } while (remaining);
            }
            // BSTArrayBase::FreeBuffer
            BSTArrayHeapAllocator_Deallocate(holder);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(holder);
}
