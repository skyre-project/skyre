// name: [thunk]:GASTextFormatCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTextFormatCtorFunction's vtable 141a37500 in the GFx 3.3.94 library)
// sub_140dc87a4: adjusts this-pointer by -0x20 to reach the start of the object, then tail-jumps to sub_140dc8880 with the flags argument unchanged.

// Opaque_140dc8880_self: the object sub_140dc8880 destroys; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140dc8880_self;

extern "C" char* GASTextFormatCtorFunction_delete(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */);

extern "C" char* sub_140dc87a4(char* secondaryBase /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    // The second argument (rdx) is not touched by retail; it is forwarded as is.
    return GASTextFormatCtorFunction_delete(secondaryBase - 0x20, flags);
}
