// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with memmove helper, subtracts count from size at +0x10, data at +0 BSTArray layout)
#include "types/_nested.h"

// Opaque_14048d300_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048d300_self;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// Removes `count` elements starting at `index`; shifts the tail down, or just resets size when clearing everything.
extern "C" void sub_14048d300(clib::BSTArray<void>* container /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    int size = container->size;  // src: GUESS (medium)
    char* data = (char*)container->data;  // src: GUESS (medium)
    if (count == size) {
        if (data)
            container->size = 0;
    } else {
        BSTArrayBase_MoveItems(&container->size, data, index, index + count, size - index - count, 0x10);
        *(int*)&container->size -= count;
    }
}
