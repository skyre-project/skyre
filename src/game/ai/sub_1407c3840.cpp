// name: BSTArray<BSTEventSink<Trespass::Event>*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BSTEventSink<Trespass::Event> * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close; FO4 size 82, here 82)
// sub_1407c3840: clamp count against field at +0x10, call sub_140ce0980 (shift/move), then field -= a3.

namespace {
// Struct_1407c3840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c3840_self {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c3840_self) == 0x14, "Struct_1407c3840_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1407c3840(Struct_1407c3840_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int* countField = &self->count;  // src: GUESS (medium)
    int count = *countField;  // src: GUESS (medium)
    unsigned int moveCount = removeCount;  // src: GUESS (medium)
    unsigned int tail = (unsigned int)count - (unsigned int)index - removeCount;  // src: GUESS (low)
    // Only the tail after the removed range needs moving; clamp to what actually exists.
    if (tail < removeCount)
        moveCount = tail;
    BSTArrayBase_MoveItems(countField, (char*)*(long long*)self, index, count - (int)moveCount, moveCount, 8);
    *countField -= (int)removeCount;
}
