// name: NiTMapBase::RemoveAll  // src: GUESS (confidence: high) (goes over all buckets, clears the values, deletes the items by the map's virtual functions and sets the count to 0; the map destructors call it)
// Drains a bucket table: pops each node from every bucket, invokes vfuncs +0x20 and +0x30, then zeroes count at +0x18.
#include "engine_slots.h"
#include "types/NiTStringTemplateMap.h"

namespace {
// Struct_140ee9d50_popped: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee9d50_popped {
    void* nextNode;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee9d50_popped) == 0x8, "Struct_140ee9d50_popped layout");
}

// Opaque_140ee9d50_nextNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee9d50_nextNode;

extern "C" void sub_140ee9d50(NiTStringTemplateMap* stringMap /* src: GUESS (low) */) {
    NiTStringTemplateMap* const self_ = stringMap;
    NiTStringTemplateMap* self = stringMap;
    unsigned bucketIndex = 0;  // src: GUESS (medium)
    if (self_->hashSize) {
        do {
            for (;;) {
                void** buckets = (void**)self_->ppkHashTable;  // src: GUESS (medium)
                if (!buckets[bucketIndex]) break;
                void** node = ((void***)(*(void***)&self_->ppkHashTable))[bucketIndex];
                (void)node;
                Struct_140ee9d50_popped* popped = (Struct_140ee9d50_popped*)((void**)*(void***)&self_->ppkHashTable)[bucketIndex];  // src: GUESS (medium)
                Opaque_140ee9d50_nextNode* nextNode = (Opaque_140ee9d50_nextNode*)popped->nextNode;  // src: GUESS (medium)
                ((void**)*(void***)&self_->ppkHashTable)[bucketIndex] = nextNode;
                // Each popped node is handed to two virtual hooks (+0x20, +0x30) before the next pop.
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, popped);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(void*, void*))(*(NiTStringTemplateMap_vtbl**)self)->DeleteItem)(self, popped);
            }
            bucketIndex = bucketIndex + 1;
        } while (bucketIndex < self_->hashSize);
        self_->allocator = 0;
    } else {
        self_->allocator = 0;
    }
}
