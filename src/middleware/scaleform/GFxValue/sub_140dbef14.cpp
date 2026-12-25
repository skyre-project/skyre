// name: [thunk]:GASKeyCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASKeyCtorFunction's vtable 141a35938 in the GFx 3.3.94 library)
// sub_140dbef14: steps the object pointer back by 0x20 bytes and tail-jumps to sub_140dbefe0 with the second argument register unchanged.

// GVClass_141a358b0: the object type the callee works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a358b0;

extern "C" GVClass_141a358b0* GASKeyCtorFunction_delete(GVClass_141a358b0* self /* src: GUESS (high) */,
                                                        unsigned long long flags /* src: GUESS (high) (retail passes all of rdx; the callee reads only the low byte) */);

extern "C" GVClass_141a358b0* sub_140dbef14(GVClass_141a358b0* self /* src: GUESS (high) */,
                                            unsigned long long flags /* src: GUESS (high) */) {
    // The object's primary base sits 0x20 bytes before this subobject.
    char* primary = reinterpret_cast<char*>(self) - 0x20;
    return GASKeyCtorFunction_delete(reinterpret_cast<GVClass_141a358b0*>(primary), flags);
}
