// name: BSTSmallArray_Clear  // src: GUESS (confidence: low) (releases elements, frees heap-or-inline storage via sign test, zeroes size at +0x10; owner class unk)
// sub_140544a10: clear a BSTArray-with-inline-storage record (heap/inline selected by the sign of the first dword):
// run the element-release pass (sub_140545070, destroy flag 1), call the (empty) member dtor at +0x38, free
// the storage via sub_140ce2900 and zero the size at +0x10, then the dtor of the member at +0x10.

namespace {
// Struct_140544a10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140544a10_self {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char innerArray[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_20[0x18];
    unsigned char extraArray[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140544a10_self) == 0x40, "Struct_140544a10_self layout");
}
extern "C" void sub_140545070(int* record /* src: GUESS (medium) */, char destroyElements /* src: GUESS (medium) */);
extern "C" void BSTArrayBase_dtor_e0ca0(void* member);  // 140ce0ca0: no-op member destructor
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* storage /* src: GUESS (medium) */);  // 140ce2900

extern "C" void sub_140544a10(Struct_140544a10_self* self /* src: GUESS (high) */) {
    try {
        sub_140545070((int*)&self->innerArray, 1);
        BSTArrayBase_dtor_e0ca0(&self->extraArray);
        char* data = (char*)&self->entries;  // src: GUESS (medium) inline storage unless the sign test selects the heap pointer
        if (self->capacity >= 0) data = (char*)self->entries;
        if (data) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
