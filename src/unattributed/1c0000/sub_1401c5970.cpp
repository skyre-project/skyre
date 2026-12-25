// name: BSTArrayBase::RemoveItem  // src: GUESS (confidence: medium) (linear search for qword value, shifts tail down via helper, decrements count at +0x10)
#include "skd_ints.h"
// Find qword *v in array (data@+0, count@+0x10); erase it if found; return found.

// Opaque_1401c5970_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c5970_data;

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

namespace {
struct ArrQ {
    long long* data;
    char pad[8];
    unsigned int count;
};

}  // namespace
extern "C" bool sub_1401c5970(ArrQ* arr /* src: GUESS (high) */, s64* value /* src: GUESS (high) */) {
    unsigned int count = arr->count;  // src: GUESS (high)
    unsigned int index = 0;  // src: GUESS (medium)
    unsigned int foundIdx = 0xFFFFFFFFu;  // src: GUESS (high)
    if (count) {
        while (foundIdx == 0xFFFFFFFFu) {
            foundIdx = index;
            unsigned int cur = index++;  // src: GUESS (medium)
            if (arr->data[cur] != *value)
                foundIdx = 0xFFFFFFFFu;
            if (index >= count)
                break;
        }
        Opaque_1401c5970_data* data = (Opaque_1401c5970_data*)arr->data;  // src: GUESS (medium)
        if (count == 1) {
            if (data)
                arr->count = 0;
        } else {
            // Erase the found element by shifting the tail down one slot.
            BSTArrayBase_MoveItems(&arr->count, data, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
            --arr->count;
        }
    }
    return foundIdx != 0xFFFFFFFFu;
}
