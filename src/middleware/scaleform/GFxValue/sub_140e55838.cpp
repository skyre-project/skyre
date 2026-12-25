// name: [thunk]:GASStyleSheetCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASStyleSheetCtorFunction's vtable 141a3f8b8 in the GFx 3.3.94 library)
// sub_140e55838: a secondary-base thunk. It moves the first argument back 0x20 bytes to reach the primary object, then tail-jumps to sub_140e559c0 with the second argument unchanged.

extern "C" char* GASStyleSheetCtorFunction_delete(char* a, char b);  // 140e559c0

extern "C" char* sub_140e55838(char* a /* src: GUESS (high) */, char b /* src: GUESS (high) */) {
    return GASStyleSheetCtorFunction_delete(a - 0x20, b);
}
