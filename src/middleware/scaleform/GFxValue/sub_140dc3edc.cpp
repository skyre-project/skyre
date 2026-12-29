// name: [thunk]:GASSelectionCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASSelectionCtorFunction's vtable 141a36ac8 in the GFx 3.3.94 library)
// sub_140dc3edc: adjusts the object pointer back by 0x20 (from a secondary base subobject to the enclosing object) and tail-jumps into sub_140dc3ff0 with the second argument unchanged.

extern "C" long long GASSelectionCtorFunction_delete(char* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140dc3ff0

extern "C" long long sub_140dc3edc(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASSelectionCtorFunction_delete(self - 0x20, flags);
}
