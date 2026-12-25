// name: [thunk]:GASObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASObject's vtable 141a27f68 in the GFx 3.3.94 library)
// sub_140d11b50: adjusts the object pointer by -0x20 and forwards the call, with the second argument passed through unchanged.

extern "C" char* GASObject_delete(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d11c60

extern "C" char* sub_140d11b50(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASObject_delete(subobject - 0x20, flags);
}
