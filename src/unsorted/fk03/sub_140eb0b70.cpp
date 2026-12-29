// name: fk03_GetEntryByIndex  // src: GUESS (confidence: low) (computes base + index*0x100 - 0x100 1-based 256-byte stride, then tail-calls sub_140eb07d0)
// sub_140eb0b70: offsets base pointer by ((index << 8) - 0x100) and tail-calls sub_140eb07d0.
extern "C" void* NiFixedAllocator_Allocate(void* self);  // 140eb07d0

extern "C" char* sub_140eb0b70(long long base /* src: GUESS (low) */, long long index /* src: GUESS (low) */) {
    return (char*)NiFixedAllocator_Allocate((long long*)((index << 8) + (base - 0x100)));
}
