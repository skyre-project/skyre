// name: [thunk]:GASTextFormatObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTextFormatObject's vtable 141a371e0 in the GFx 3.3.94 library)
// sub_140dc87b0: adjusts the this pointer back by 0x20 and tail-calls sub_140dc88e0 with the same flags; returns its result.

// Struct_140dc88e0_self: the object sub_140dc88e0 tears down; opaque here, only passed on; src: SHAPE (opaque placeholder, class not known)
struct Struct_140dc88e0_self;

extern "C" char* GASTextFormatObject_delete(void* self, char flags /* src: GUESS (medium) */);

extern "C" char* sub_140dc87b0(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (medium) (forwarded unchanged from the caller's rdx) */) {
    return GASTextFormatObject_delete(subobject - 0x20, flags);
}
