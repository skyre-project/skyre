// name: ResolvePointerSlot1  // src: GUESS (confidence: low) (dereferences a double pointer, returns qword at +0x8 or null)
// sub_14142c2c0: dereferences *handle and returns the qword at +0x8 if non-null.

extern "C" void* sub_14142c2c0(void*** handle /* src: GUESS (medium) */) {
    if (*handle)
        return (*handle)[1];
    return nullptr;
}
