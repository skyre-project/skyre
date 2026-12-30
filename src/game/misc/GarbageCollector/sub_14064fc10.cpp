// name: GarbageCollector::ReleaseNextEntry  // src: GUESS (confidence: medium) (pops a count-tracked 8-byte entry, drops its refcount with a deleting destructor on last release, co)
#include "types/QueuedFile.h"
#include <intrin.h>

namespace {
// Struct_14064fc10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064fc10_self {
    unsigned char _pad_0[0x98];
    void* queuedFiles;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x8];
    int fileCount;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_14064fc10_self) == 0xB0, "Struct_14064fc10_self layout");
}
// sub_14064fc10: if count(+0xa8) != 0, release refcounted buffer at *(+0x98), compact via sub_140ce0980, decrement count.
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" int sub_14064fc10(Struct_14064fc10_self* self) {
    int result = 0;  // src: GUESS (high)
    if (self->fileCount != 0) {
        unsigned remaining = (unsigned int)self->fileCount - 1;  // src: GUESS (medium)
        int moveCount = 1;  // src: GUESS (medium) (elements to shift down; clamped to 0 or 1)
        if (remaining < 1u)
            moveCount = remaining;
        QueuedFile* refObj = *(QueuedFile**)(self->queuedFiles);  // src: GUESS (medium) (refcounted buffer at +0x98) [retyped refObj -> QueuedFile: GUESS (confidence: medium), read off the code]
        if (refObj) {
            // Drop the reference; run the object's deleting destructor when it was the last one.
            if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                ((void (*)(void*, int))(*(QueuedFile_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
        }
        // Shift the remaining entries down over the released slot.
        BSTArrayBase_MoveItems(&self->fileCount, self->queuedFiles, 0, self->fileCount - moveCount, moveCount, 8);
        --self->fileCount;
        result = 1;
    }
    return result;
}
