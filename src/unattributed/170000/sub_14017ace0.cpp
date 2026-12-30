// name: RemoveQWordFromArray  // src: GUESS (confidence: low) (linear search for 8-byte key, erase at found index via memmove helper, decrement count at +0x10)
// Find qword key in array (count at +0x10); if found, erase it via sub_140ce0980 and decrement count.

namespace {
// Struct_14017ace0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ace0_container {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14017ace0_container) == 0x18, "Struct_14017ace0_container layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_14017ace0(Struct_14017ace0_container* container /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */) {
    char* countPtr = (char*)&container->count;  // src: GUESS (high) (count field at +0x10)
    unsigned int count = *(unsigned int*)countPtr;  // src: GUESS (medium)
    unsigned int i = 0;
    unsigned int idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (count) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            idx = i;
            if (((unsigned long long*)*(char**)container)[i] != *key) idx = 0xFFFFFFFFu;
            i++;
        } while (i < count);
    }
    if (idx != 0xFFFFFFFFu) {
        char* base = *(char**)container;  // src: GUESS (medium)
        unsigned int tail = count - idx - 1;  // src: GUESS (medium)
        unsigned int moveCount = 1;  // src: GUESS (medium)
        if (tail < moveCount) moveCount = tail;
        BSTArrayBase_MoveItems(countPtr, base, idx, count - moveCount, moveCount, 8);
        *(int*)countPtr -= 1;
    }
    return idx != 0xFFFFFFFFu;
}
