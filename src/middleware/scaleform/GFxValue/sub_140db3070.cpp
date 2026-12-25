// name: [thunk]:GASStringCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASStringCtorFunction's vtable 141a33678 in the GFx 3.3.94 library)
// sub_140db3070: thunk for a secondary base at offset 0x20. It steps back to the start of the full object and runs the scalar deleting destructor with the same flags.

extern "C" void* GASStringCtorFunction_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) (delete flags, passed through unchanged) */);  // 140db3140

extern "C" void* sub_140db3070(void* self /* src: GUESS (high) (pointer to the secondary base subobject) */, unsigned flags /* src: GUESS (high) (delete flags, passed through unchanged) */) {
    return GASStringCtorFunction_delete(static_cast<char*>(self) - 0x20, flags);
}
