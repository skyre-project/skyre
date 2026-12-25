// name: ThunkSecondaryBase_14130a450  // src: GUESS (confidence: low) (a 9-byte adjustor that steps the this pointer back to the primary base and tail-jumps to sub_14130a4c0)
// sub_14130a450: adjusts the object pointer by -0x18 and tail-calls sub_14130a4c0 with the other argument unchanged.

extern "C" void* bnet_Task_delete_0a4c0(void* self, char flags);  // 14130a4c0

namespace {
// Offset from this secondary base back to the start of the object; src: GUESS (confidence: medium) (the constant in the sub rcx,0x18 of the thunk)
constexpr unsigned long long kSecondaryBaseOffset = 0x18;
}

extern "C" void* sub_14130a450(void* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) (passed through to the target untouched) */) {
    return bnet_Task_delete_0a4c0(static_cast<char*>(self) - kSecondaryBaseOffset, flags);
}
