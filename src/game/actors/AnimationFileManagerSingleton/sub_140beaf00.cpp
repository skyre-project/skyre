// name: AnimationFileManagerSingleton::ReleaseAllEntries  // src: GUESS (confidence: medium) (Walks a 24-byte entry array, releases each refcounted pointer, clears the count, and is called from )
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140beaf00_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beaf00_base {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int releaseStamp;                         // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140beaf00_base) == 0x22C, "Struct_140beaf00_base layout");
}

namespace {
// Struct_140beaf00_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beaf00_refCounted {
    unsigned char _pad_0[0xC];
    int state;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140beaf00_refCounted) == 0x10, "Struct_140beaf00_refCounted layout");
}
// sub_140beaf00: release loop over ref-counted entries, then clear and tail-call sub_140ce0f30.
extern "C" char* DAT_1432045f0;
extern "C" void BSResource_EntryQueue_Push_c8620(void* base, void* node, unsigned int selector);  // 140bc8620
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140beaf00(clib::BSTArray<void>* queue /* src: GUESS (medium) */) {
    try {
        char* entry = (char*)queue->data;  // src: GUESS (medium)
        unsigned* count = &queue->size;  // src: GUESS (medium)
        if (entry) {
            if (*count) {
                long long remaining = (unsigned)*count;  // src: GUESS (medium)
                do {
                    // each 24-byte entry starts with a refcounted object pointer
                    Struct_140beaf00_refCounted* refCounted = (Struct_140beaf00_refCounted*)*(char**)entry;  // src: GUESS (medium)
                    if (refCounted) {
                        Struct_140beaf00_base* base = (Struct_140beaf00_base*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
                        long observed = refCounted->state;  // src: GUESS (medium)
                        // drop one reference; when it was the last one, hand the object to sub_140bc8620 (QueueEntry)
                        do {
                            long expected;  // src: GUESS (medium)
                            for (;;) {
                                expected = observed;
                                if (observed == 0x30000001) break;
                                observed = _InterlockedCompareExchange((volatile long*)&refCounted->state, observed - 1, observed);
                                if (observed == expected) goto LABEL_9;
                            }
                            observed = _InterlockedCompareExchange((volatile long*)&refCounted->state, 0x40000000, 0x30000001);
                        } while (observed != 0x30000001);
                        BSResource_EntryQueue_Push_c8620(&base->releaseQueue, refCounted, base->releaseStamp + 1);
                    }
                LABEL_9:
                    entry += 0x18;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(queue);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(queue);
    } catch (...) {
        throw;
    }
}
