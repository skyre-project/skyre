// name: [thunk]:GFxGenericCharacter::`scalar deleting destructor'`adjustor{24}'  // src: SCALEFORM_SDK (slot 0 of GFxGenericCharacter's vtable 141a2a400 in the GFx 3.3.94 library)
// sub_140d30d48: subtracts 0x18 from this and jumps to the scalar deleting destructor, passing the flags argument through unchanged.

extern "C" void* GFxGenericCharacter_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140d31050

extern "C" void* sub_140d30d48(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    char* fullObject = (char*)self - 0x18;
    return GFxGenericCharacter_delete(fullObject, flags);
}
