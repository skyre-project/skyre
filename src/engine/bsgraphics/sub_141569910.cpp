// name: BSTArray_RemoveQword  // src: GUESS (confidence: medium) (linear search of qword array at +0 with count at +0x10, then tail shift and count decrement)
// sub_141569910: find *key in a qword array (data@+0, count@+0x10); erase it if found; return found.
#include "types/_nested.h"
#include "skd_ints.h"

// Opaque_141569910_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141569910_self;

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_141569910(clib::BSTArray<void>* qwordArray /* src: GUESS (medium) */, u64* key /* src: GUESS (high) */) {
    unsigned int count = qwordArray->size;  // src: GUESS (medium)
    unsigned int* countField = &qwordArray->size;  // src: GUESS (medium)
    unsigned int scanIdx = 0;  // src: GUESS (medium)
    int foundIdx = -1;  // src: GUESS (medium)
    if (count) {
        while (foundIdx == -1) {
            foundIdx = scanIdx;
            unsigned int matchIdx = scanIdx++;  // src: GUESS (medium)
            if (((unsigned long long*)(qwordArray->data))[matchIdx] != *key)
                foundIdx = -1;
            if (scanIdx >= count) {
                if (foundIdx == -1)
                    return false;
                break;
            }
        }
        char* elements = (char*)qwordArray->data;  // src: GUESS (medium)
        if (count == 1) {
            if (elements)
                *countField = 0;
        } else {
            // shift the tail down over the removed element
            BSTArrayBase_MoveItems(countField, elements, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
            *countField -= 1;
        }
    }
    return foundIdx != -1;
}
