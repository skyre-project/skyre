// name: GFxFontManagerStates::ScalarDeletingDtorThunk  // src: GUESS (confidence: medium) (a secondary-base adjustor thunk: it subtracts 0x10 from this and jumps to the scalar deleting destructor; the owning class is taken from the callee's comment)
// sub_140d40624: adjusts the this pointer back by 0x10 to reach the derived object, then tail-jumps to the scalar deleting destructor with the flag argument unchanged.

// GVClass_141a2ac20: the derived object the scalar deleting destructor is called on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a2ac20;

extern "C" void** GFxFontManagerStates_delete(GVClass_141a2ac20* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) (delete flag, passed through) */);  // 140d40a60

extern "C" void** sub_140d40624(char* self /* src: GUESS (high) */, char deleteFlag /* src: GUESS (high) */) {
    return GFxFontManagerStates_delete((GVClass_141a2ac20*)(self - 0x10), deleteFlag);
}
