// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down via helper, decrements count at +0x10, zeroes count when removing all)
// Conditional element-range removal on a {base, count} array header (count at +0x10).
#include "types/_nested.h"
#include <windows.h>

// Opaque_1403a4210_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403a4210_self;

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1403a4210(clib::BSTArray<void>* header /* src: GUESS (medium) array header {base, count} */, int startIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    long long oldCount = header->size;  // src: GUESS (medium) element count
    char* base = (char*)header->data;
    if ((unsigned int)removeCount == (unsigned int)oldCount) {
        // Removing everything: just reset the count if there is storage.
        if (base)
            header->size = 0;
    } else {
        BSTArrayBase_MoveItems(&header->size, base, startIdx, startIdx + removeCount, (int)oldCount - startIdx - removeCount, 8);  // src: GUESS (low)
        *(int*)&header->size -= removeCount;
    }
    return oldCount;  // src: GUESS (low)
}
