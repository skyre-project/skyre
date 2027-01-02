// name: CollectMatchingIndices  // src: GUESS (confidence: medium) (scans BSTArray, virtual predicate at vtable+0x38 selects elements, appends indices to scrap array vi)
// Scans a BSTArray of object pointers; for each element matching the predicate, appends its index to the scrap array at a2.
#include "types/BSIMusicTrack.h"
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct ScrapFunctor {
    void* vt;
    char* owner;
};
}

extern "C" bool sub_14055a440(clib::BSTArray<void>* array /* src: GUESS (medium) */, clib::BSScrapArray<void>* scrapOwner /* src: GUESS (medium) */, bool useSkipIndex /* src: GUESS (medium) */, int skipIndex /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (high)
    unsigned index = 0;  // src: GUESS (high)
    void** cursor = (array->size) ? (void**)array->data : nullptr;  // src: GUESS (medium)
    for (;;) {
        unsigned count = array->size;  // src: GUESS (medium)
        void** end = count ? (void**)(&((unsigned long long*)array->data)[(size_t)count]) : nullptr;  // src: GUESS (medium)
        if (cursor == end)
            break;
        // skip the element at skipIndex when requested
        if ((!useSkipIndex || (int)index != skipIndex)) {
            BSIMusicTrack* obj = (BSIMusicTrack*)*cursor;  // src: GUESS (medium)
            if (obj->TestCanPlay()) {
                ScrapFunctor functor;  // src: GUESS (medium)
                functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                functor.owner = (char*)scrapOwner;
                unsigned slot = BSTArrayBase_AddUninitialized(&scrapOwner->size, &functor,  // src: GUESS (low)
                                                              scrapOwner->capacity, 4);  // src: GUESS (medium)
                functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (slot != 0xFFFFFFFFu)
                    ((unsigned*)scrapOwner->data)[(size_t)slot] = index;
                found = true;
            }
        }
        ++cursor;
        ++index;
    }
    return found;  // src: GUESS (low)
}
