// name: [thunk]:GFxButtonCharacter::`scalar deleting destructor'`adjustor{24}'  // src: SCALEFORM_SDK (slot 0 of GFxButtonCharacter's vtable 141a393e0 in the GFx 3.3.94 library)
// sub_140dd6ae4: moves the this pointer back by 0x18 bytes to the start of the enclosing object and tail-jumps to sub_140dd6d20 with the same second argument.

extern "C" void* GFxButtonCharacter_delete(void* self, char flags);  // 140dd6d20

extern "C" void* sub_140dd6ae4(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed on unchanged, as the retail jump leaves dl alone) */) {
    // 0x18: offset of the base this entry point is reached through; src: GUESS (medium) (the sub rcx, 0x18 in the thunk)
    return GFxButtonCharacter_delete(static_cast<char*>(self) - 0x18, flags);
}
