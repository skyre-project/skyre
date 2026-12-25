// name: BSSmallArray<T*>::FindAndRemove  // src: GUESS (confidence: low) (find-first-match then erase tail)
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_1410991f0(int* list /* src: GUESS (low) */, u64* needle /* src: GUESS (medium) */) {
    int* countRef = list + 0x2A;  // src: GUESS (medium) element count field at +0xA8
    unsigned int i = 0;  // src: GUESS (high)
    unsigned int count = list[0x2A];  // src: GUESS (medium)
    int foundIndex = -1;  // src: GUESS (medium)
    if (count) {
        unsigned long long* inlineData = (unsigned long long*)(list + 2);  // src: GUESS (medium) inline storage
        do {
            if (foundIndex != -1)
                break;
            unsigned long long* data = inlineData;  // src: GUESS (medium)
            if (*list >= 0)  // high bit of first word: heap-allocated storage
                data = (unsigned long long*)*inlineData;
            u64 idx = i;  // src: GUESS (medium)
            foundIndex = i;
            i++;
            if (data[idx] != *needle)
                foundIndex = -1;
        } while (i < count);
        if (foundIndex == -1)
            return false;
        int removeCount = 1;  // src: GUESS (medium)
        if ((int)(count - foundIndex) == 1)
            removeCount = count - foundIndex - 1;
        int tailStart = (int)count - removeCount;  // src: GUESS (medium)
        if (*list >= 0)
            inlineData = (unsigned long long*)*inlineData;
        BSTArrayBase_MoveItems(countRef, inlineData, foundIndex, tailStart, removeCount, 8);  // shift tail down over the removed slot(s)
        --*countRef;
    }
    return foundIndex != -1;
}
