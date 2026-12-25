// name: bhkCharProxyController::RemoveKeyFromList  // src: GUESS (confidence: low) (linear search of qword array for *key, erases match via memmove helper, decrements count at +0xa8)
// sub_1410992b0: search qword list (inline or indirect at +8, count at +0xa8) for *a2; if found, erase via sub_140ce0980 and decrement count.
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_1410992b0(int* list /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    int* countRef = list + 0x2A;  // src: GUESS (medium) pointer to element count
    unsigned index = 0;  // src: GUESS (medium) search cursor
    unsigned count = list[0x2A];  // src: GUESS (medium) element count
    int foundIdx = -1;  // src: GUESS (medium) index of match, -1 if none
    if (count) {
        u64* storage = (u64*)(list + 2);  // src: GUESS (medium) inline or indirect storage
        u64* elems;  // src: GUESS (medium) resolved element array
        while (foundIdx == -1) {
            elems = storage;
            if (*list >= 0)
                elems = (u64*)*storage;
            unsigned cur = index;  // src: GUESS (medium) current position
            foundIdx = index++;
            if (elems[cur] != *key)
                foundIdx = -1;
            if (index >= count) {
                if (foundIdx == -1)
                    return false;
                break;
            }
        }
        unsigned tail = count - (unsigned)foundIdx - 1u;  // src: GUESS (medium) elements after match
        unsigned moveCount = tail < 1u ? tail : 1u;  // src: GUESS (medium) number of elements to shift
        unsigned srcIdx = count - moveCount;  // src: GUESS (medium) first element to shift from
        if (*list >= 0)
            storage = (u64*)*storage;
        // close the gap left by the removed key, then drop the count
        BSTArrayBase_MoveItems(countRef, storage, foundIdx, srcIdx, moveCount, 8);
        *countRef += -1;
    }
    return foundIdx != -1;
}
