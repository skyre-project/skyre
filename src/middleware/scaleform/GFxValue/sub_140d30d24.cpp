// name: [thunk]:GFxASCharacter::`scalar deleting destructor'`adjustor{24}'  // src: SCALEFORM_SDK (slot 0 of GFxASCharacter's vtable 141a2a1c0 in the GFx 3.3.94 library)
// sub_140d30d24: subtracts 0x18 from the first argument and tail-calls sub_140d30e50 with the same second argument.

extern "C" void* GFxASCharacter_delete(char* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140d30e50

extern "C" void* sub_140d30d24(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GFxASCharacter_delete(self - 0x18, flags);
}
