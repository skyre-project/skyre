// name: GVClass_141a37e20::AdjustThunk_0x90  // src: GUESS (confidence: medium) (secondary-base thunk: the body only subtracts 0x90 from the object pointer and tail-jumps to sub_140dcfeb0, which the packet names as a method taking the object and a char)
// sub_140dcfe68: adjusts this from a secondary base sub-object (this - 0x90) and forwards to sub_140dcfeb0 with the same second argument.

struct GVClass_141a37e20;

extern "C" GVClass_141a37e20* GASPrototype_GASTextSnapshotObject_GASEnvironment_delete(GVClass_141a37e20* self, char flags);  // 140dcfeb0

// sub_140dcfe68: returns sub_140dcfeb0 applied to the enclosing object, which sits 0x90 bytes before the pointer it was called with.
extern "C" GVClass_141a37e20* sub_140dcfe68(char* secondaryThis /* src: GUESS (high) */, char flag /* src: GUESS (medium) (the low byte of rdx, forwarded unchanged) */) {
    return GASPrototype_GASTextSnapshotObject_GASEnvironment_delete((GVClass_141a37e20*)(secondaryThis - 0x90), flag);
}
