// name: MovementAgentPathFollowerFlight::ReleaseHolderSlots  // src: GUESS (confidence: low) (releases two holder slots at +0x0/+0x18, zeroes counters at +0x10/+0x28)
// BSTArrayBase::FreeBuffer, called on each holder slot before its counter is reset.

namespace {
// Struct_141574550_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141574550_block {
    void* firstData;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int firstSize;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondData;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int secondSize;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141574550_block) == 0x30, "Struct_141574550_block layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

// sub_141574550: conditionally release two holder slots at +0x0/+0x18 and zero their counters at +0x10/+0x28
extern "C" void sub_141574550(Struct_141574550_block* block /* src: GUESS (low) */) {
    if (block->firstData) {
        BSTArrayHeapAllocator_Deallocate(block);
        block->firstSize = 0;
    }
    if (block->secondData) {
        BSTArrayHeapAllocator_Deallocate(&block->secondData);
        block->secondSize = 0;
    }
}
