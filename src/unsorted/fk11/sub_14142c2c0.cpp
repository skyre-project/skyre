// name: ResolvePointerSlot1  // src: GUESS (confidence: low) (dereferences a double pointer, returns qword at +0x8 or null)
// sub_14142c2c0: dereferences *a1 and returns the qword at +0x8 if non-null.

extern "C" void* sub_14142c2c0(void*** a1) {
    if (*a1)
        return (*a1)[1];
    return nullptr;
}
