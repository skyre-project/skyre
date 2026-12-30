// name: BSSmallArray::EraseElementAt  // src: GUESS (confidence: low) (Removes an element by pointer, shifts the tail via a helper, decrements count at +0x18, writes the n)
// Container element-erase helper: moves tail via sub_140ce0980, updates count, writes element pointer out.

namespace {
// Struct_14017faa0_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017faa0_elemPtr {
    void* element;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017faa0_elemPtr) == 0x8, "Struct_14017faa0_elemPtr layout");
}

namespace {
// Struct_14017faa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017faa0_self {
    int heapFlag;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14017faa0_self) == 0x20, "Struct_14017faa0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_14017faa0(Struct_14017faa0_self* self /* src: GUESS (medium) */, Struct_14017faa0_elemPtr* outElem /* src: GUESS (medium) */, Struct_14017faa0_elemPtr* elemPtr /* src: GUESS (medium) */) {
    int heapFlag = self->heapFlag;  // src: GUESS (low)
    char* inlineBuf = (char*)&self->entries;  // src: GUESS (medium)
    char* data = inlineBuf;  // src: GUESS (medium)
    if (heapFlag >= 0)
        data = (char*)self->entries;
    int index = ((char*)elemPtr->element - data) >> 4;  // src: GUESS (medium)
    int count = self->count;  // src: GUESS (medium)
    int tail = count - index - 1;  // src: GUESS (low)
    int numToMove = 1;  // src: GUESS (low)
    if ((unsigned)tail < 1u)
        numToMove = tail;
    int srcIdx = count - numToMove;  // src: GUESS (medium)
    char* dataBase = inlineBuf;  // src: GUESS (medium)
    if (heapFlag >= 0)
        dataBase = (char*)self->entries;
    BSTArrayBase_MoveItems(&self->count, dataBase, index, srcIdx, numToMove, 0x10);
    if (--(self->count) == 0) {
        outElem->element = 0;
    } else {
        char* elemAddr = inlineBuf;  // src: GUESS (low)
        if (self->heapFlag >= 0)
            elemAddr = (char*)self->entries;
        outElem->element = elemAddr + ((size_t)(unsigned)index << 4);
    }
    return (void**)outElem;  // src: GUESS (low)
}
