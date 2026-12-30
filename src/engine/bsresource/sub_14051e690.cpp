// name: BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::AssignHandle  // src: GUESS (confidence: medium) (stores the new entry in the handle, drops the old one's reference and queues it for release when last)
#include "types/Struct_14051e690.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14051e690_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051e690_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x180];        // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int stamp;                // 378  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051e690_manager) == 0x37C, "Struct_14051e690_manager layout");
}

extern "C" void BSResource_EntryBucketQueue_Push(void* param_1, void* entry, unsigned int param_3);  // 14051fe80
extern "C" long long DAT_1432035e8;

// Lock-free swap of a refcounted pointer slot; releases the old object and calls sub_14051fe80 on last ref.
extern "C" long long* sub_14051e690(long long* slot /* src: GUESS (medium) */, Struct_14051e690* newObj /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: newObj -> Struct_14051e690)
    Struct_14051e690* oldObj = (Struct_14051e690*)*slot;  // src: GUESS (high)
    if (newObj == oldObj)
        return slot;  // src: GUESS (low)
    *slot = (long long)newObj;
    if (!oldObj)
        return slot;  // src: GUESS (low)
    Struct_14051e690_manager* manager = (Struct_14051e690_manager*)g_pBSResource_EntryDB;  // src: GUESS (medium)
    unsigned int refState = oldObj->stateAndRefCount;  // src: GUESS (medium)
    for (;;) {
        unsigned int prevState = refState;  // src: GUESS (medium)
        if (refState == 0x30000001u) {
            // Last reference: try to mark the object as being destroyed.
            refState = _InterlockedCompareExchange((volatile long*)&oldObj->stateAndRefCount, 0x40000000L, 0x30000001L);
            if (refState == 0x30000001u) {
                BSResource_EntryBucketQueue_Push(&manager->releaseQueue, oldObj, manager->stamp + 0xf);
                return slot;  // src: GUESS (low)
            }
            continue;
        }
        // Drop one reference count.
        refState = _InterlockedCompareExchange((volatile long*)&oldObj->stateAndRefCount, refState - 1, refState);
        if (refState == prevState)
            return slot;  // src: GUESS (low)
    }
}
