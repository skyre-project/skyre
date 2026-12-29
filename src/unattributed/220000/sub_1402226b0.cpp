// name: FlushPendingBuffer  // src: GUESS (confidence: low) (returns early unless pointer and count are set; otherwise forwards buffer and count to a global-inst)
// sub_1402226b0: if a1->ptr && a1->count, call sub_140222b20(1) and pass result to sub_140222340.
#include "types/_nested.h"
#include "types/BSFadeNode.h"
#include "types/ClonedObjectCacheNode.h"
struct BSFadeNode;
extern "C" void sub_140222340(void* self, BSFadeNode* key, unsigned int count);
extern "C" void* ClonedObjectCache_GetInstance(char create);  // 140222b20

extern "C" void sub_1402226b0(clib::BSTArray<void>* buffer /* src: GUESS (low) */) {
    try {
        BSFadeNode* data = (BSFadeNode*)buffer->data;  // src: GUESS (low)
        if (data) {
            // count lives at offset 8 of the struct
            unsigned count = buffer->capacity;  // src: GUESS (low)
            if (count) {
                // create=1: fetch the global list (GetOrCreateGlobalList) before releasing the refs
                ClonedObjectCacheNode* target = (ClonedObjectCacheNode*)ClonedObjectCache_GetInstance(1);  // src: GUESS (low)
                sub_140222340(target, data, count);
            }
        }
    } catch (...) {
        throw;
    }
}
