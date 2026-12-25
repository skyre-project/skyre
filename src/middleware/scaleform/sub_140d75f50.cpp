// name: GetMemberAt18OrNull  // src: GUESS (confidence: low) (tiny helper; the name is a guess from the body, no RTTI or symbol)
// sub_140d75f50: returns the address 0x18 bytes past its argument, or null when the argument is null.

extern "C" void* sub_140d75f50(void* base /* src: GUESS (high) */) {
    if (!base)
        return nullptr;
    return static_cast<char*>(base) + 0x18;
}
