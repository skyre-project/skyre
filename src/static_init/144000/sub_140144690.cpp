// name: BSTArray<BSString>::~BSTArray  // src: GUESS (confidence: high) (frees the text of each entry of 0x10 bytes, then the block; ~MessageBoxData calls it for its button texts)
// sub_140144690 -- destructor chain: sub_1401446c0(this), member at +0x10 (sub_140ce0ca0), then
// tail into the base destructor sub_140ce0f30(this).  The first two calls sit in a noexcept
// region (nop after each), the final call is an ordinary tail call.
extern "C" void BSTArray_ClearOwnedEntries(void*);  // 1401446c0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
namespace {
__forceinline void Part(char* self) noexcept {
    BSTArray_ClearOwnedEntries(self);
    BSTArrayBase_dtor_e0ca0(self + 0x10);
}
}
extern "C" void sub_140144690(char* self) {
    Part(self);
    BSTArrayHeapAllocator_dtor(self);
}
