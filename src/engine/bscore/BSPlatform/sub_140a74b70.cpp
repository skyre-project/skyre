// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (destroys elements in a range, then shifts the tail down via sub_140ce0980 and decrements the count a)
// sub_140a74b70: destroy/compact a 0x80-stride element array (count at +0x10, base at +0)
#include "types/_nested.h"
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_140a74b70(clib::BSTArray<void>* self, unsigned index /* src: GUESS (medium) */, unsigned removeCount /* src: GUESS (medium) */) {
    unsigned cnt = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == cnt) {
        // Removing everything: destroy all elements and reset the count.
        if (base) {
            if (cnt) {
                unsigned remaining = cnt;  // src: GUESS (medium)
                do {
                    BSTArray_BSFixedString_dtor(base + 0x50);
                    FreeBlockAndNull(base + 0x40);
                    FreeBlockAndNull_Member08(base + 0x28);
                    BSPlatform_ContentId_dtor(base);
                    base += 0x80;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        // Partial removal: destroy the range, then close the gap with the tail.
        char* elem = base + ((unsigned long long)index << 7);  // src: GUESS (medium)
        if (removeCount) {
            unsigned toDestroy = removeCount;  // src: GUESS (medium)
            do {
                BSTArray_BSFixedString_dtor(elem + 0x50);
                FreeBlockAndNull(elem + 0x40);
                FreeBlockAndNull_Member08(elem + 0x28);
                BSPlatform_ContentId_dtor(elem);
                elem += 0x80;
                --toDestroy;
            } while (toDestroy);
            cnt = self->size;
            base = (char*)self->data;
        }
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, cnt - index - removeCount, 0x80);
        self->size -= removeCount;
    }
}
