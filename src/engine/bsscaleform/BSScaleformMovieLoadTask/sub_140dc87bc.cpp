// name: [thunk]:GASTextFormatProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTextFormatProto's vtable 141a373c8 in the GFx 3.3.94 library)
// sub_140dc87bc: moves the object pointer back by 0x20 to the start of the full object, then tail-jumps to the destructor body with the flags argument unchanged.

// Struct_140dc87bc_self: the full object as seen from its secondary base; only the base adjustment is used here; src: SHAPE (class not known)
// Forward declaration only, the destructor body is defined in another file.
struct Struct_140dc87bc_self;

extern "C" char* GASTextFormatProto_delete(char* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (the full rdx value is passed through, the callee reads the low byte) */);  // 140dc8960

extern "C" char* sub_140dc87bc(char* secondaryBase /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (passed through unchanged) */) {
    // The secondary base sits 0x20 bytes into the full object.
    return GASTextFormatProto_delete(secondaryBase - 0x20, flags);
}
