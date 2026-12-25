// name: BSTSmallArray::SetSize  // src: GUESS (confidence: medium) (sets count at +0x18, grows capacity from low 31 bits of word 0, inline-storage parameters suggest sm)
// Resize-count setter: grows array storage if needed, then stores count at +0x18.
#include <windows.h>

extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(unsigned* self, unsigned count /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */, unsigned inlineBytes /* src: GUESS (low) */);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(unsigned* arr, unsigned newCount, unsigned nFront, unsigned gap, unsigned nBack, unsigned elemSize, unsigned inlineBytes);  // 140ce2780

extern "C" bool sub_1405eb9c0(unsigned* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (low)
    if (newCount != 0) {
        unsigned oldCount = self[6];  // src: GUESS (medium)  // +0x18: stored element count
        if (newCount == oldCount) {
            self[6] = newCount;
            return ok;  // src: GUESS (low)
        }
        // Low 31 bits of word 0 hold the allocated capacity; the top bit is a flag.
        unsigned capacity = self[0] & 0x7FFFFFFFu;  // src: GUESS (medium)
        if (newCount > capacity) {
            if (capacity)
                ok = BSTSmallArrayHeapAllocatorCore_Reallocate(self, newCount, oldCount, 0, 0, 8, 0x10);  // src: GUESS (low)
            else
                ok = BSTSmallArrayHeapAllocatorCore_Allocate(self, newCount, 8, 0x10);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self[6] = newCount;
    return ok;  // src: GUESS (low)
}
