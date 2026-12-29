// name: ReleaseArrayBuffer  // src: GUESS (confidence: low) (frees a data pointer and count pair via allocator-like calls when both are nonzero)
// sub_1402227e0 -- if (p->[0] && p->[1] (int) != 0) { r = sub_140222b20(1); sub_1402220e0(r, p->[0], p->[1]); }
#include "types/_nested.h"
#include "types/NiAVObject.h"
#include "types/ClonedObjectCacheNode.h"
extern "C" void* ClonedObjectCache_GetInstance(char b);  // 140222b20
extern "C" void sub_1402220e0(ClonedObjectCacheNode* r, NiAVObject* arr, unsigned int n);

extern "C" void sub_1402227e0(clib::BSTArray<void>* self /* src: GUESS (low) */) {
    NiAVObject* arr = (NiAVObject*)(self->data);  // src: GUESS (medium)
    if (arr != nullptr) {
        unsigned int count = self->capacity;  // src: GUESS (medium)
        if (count != 0) {
            // Fetch the global list/allocator handle that owns the buffer before releasing it.
            ClonedObjectCacheNode* allocator = (ClonedObjectCacheNode*)ClonedObjectCache_GetInstance(true);  // src: GUESS (low)
            sub_1402220e0(allocator, arr, count);
        }
    }
}
