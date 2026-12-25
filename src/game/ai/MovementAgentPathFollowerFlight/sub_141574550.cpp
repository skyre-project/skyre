// name: MovementAgentPathFollowerFlight::ReleaseHolderSlots  // src: GUESS (confidence: low) (releases two holder slots at +0x0/+0x18, zeroes counters at +0x10/+0x28)
// BSTArrayBase::FreeBuffer, called on each holder slot before its counter is reset.

namespace {
// Struct_141574550_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141574550_block {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141574550_block) == 0x30, "Struct_141574550_block layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

// sub_141574550: conditionally release two holder slots at +0x0/+0x18 and zero their counters at +0x10/+0x28
extern "C" void sub_141574550(Struct_141574550_block* block /* src: GUESS (low) */) {
    if (block->unk00) {
        BSTArrayHeapAllocator_Deallocate(block);
        block->unk10 = 0;
    }
    if (block->unk18) {
        BSTArrayHeapAllocator_Deallocate(&block->unk18);
        block->unk28 = 0;
    }
}
