// name: [thunk]:GASDropShadowFilterCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASDropShadowFilterCtorFunction's vtable 141a3a140 in the GFx 3.3.94 library)
// sub_140dde7a0: adjusts this back by 0x20 bytes to reach the primary subobject, then tail-jumps to sub_140dde870 with flags unchanged.

// sub_140dde870: the scalar deleting destructor of the primary subobject; src: GUESS (confidence: high) (slot 2 of the class's vtable)
extern "C" void* GASDropShadowFilterCtorFunction_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140dde870

extern "C" void* sub_140dde7a0(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASDropShadowFilterCtorFunction_delete(static_cast<char*>(self) - 0x20, flags);
}
