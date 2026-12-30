// name: BSTArray_UInt64::RemoveKey  // src: GUESS (confidence: medium) (linear search of 8-byte elements by qword key, then erases the match and decrements count at +0x10)
// sub_1404d1ea0: cloned from sub_14017ace0 (same instruction shape; address references re-pointed by shapeclone.py)
// Find qword key in array (count at +0x10); if found, erase it via sub_140ce0980 and decrement count.

namespace {
// Struct_1404d1ea0_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1ea0_array {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d1ea0_array) == 0x18, "Struct_1404d1ea0_array layout");
}

// Opaque_1404d1ea0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d1ea0_data;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_1404d1ea0(Struct_1404d1ea0_array* array /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */) {
    char* countPtr = (char*)&array->count;  // src: GUESS (medium) (count field at +0x10)
    unsigned int count = *(unsigned int*)countPtr;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    unsigned int foundIdx = 0xFFFFFFFFu;  // src: GUESS (high) (0xFFFFFFFF = not found)
    if (count) {
        do {
            if (foundIdx != 0xFFFFFFFFu) break;
            foundIdx = i;
            if (((unsigned long long*)*(char**)array)[i] != *key) foundIdx = 0xFFFFFFFFu;
            i++;
        } while (i < count);
    }
    if (foundIdx != 0xFFFFFFFFu) {
        Opaque_1404d1ea0_data* data = (Opaque_1404d1ea0_data*)*(char**)array;  // src: GUESS (medium)
        unsigned int tail = count - foundIdx - 1;  // src: GUESS (medium) (elements after the match)
        unsigned int moveCount = 1;  // src: GUESS (medium)
        if (tail < moveCount) moveCount = tail;
        BSTArrayBase_MoveItems(countPtr, data, foundIdx, count - moveCount, moveCount, 8);
        *(int*)countPtr -= 1;
    }
    return foundIdx != 0xFFFFFFFFu;
}
