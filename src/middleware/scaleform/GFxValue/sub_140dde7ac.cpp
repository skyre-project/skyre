// name: [thunk]:GASDropShadowFilterObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASDropShadowFilterObject's vtable 141a39e20 in the GFx 3.3.94 library)
// sub_140dde7ac: adjusts this to the enclosing object by subtracting 0x20 and tail-calls the scalar deleting destructor with it.

// Declared with one parameter: retail only sets rcx and tail-jumps, so the flags in edx pass through untouched.
extern "C" void* GASDropShadowFilterObject_delete(void* self /* src: GUESS (high) */);  // 140dde8d0

extern "C" void* sub_140dde7ac(void* subobject /* src: GUESS (high) (rcx, the secondary base inside the enclosing object) */) {
    return GASDropShadowFilterObject_delete(static_cast<char*>(subobject) - 0x20);
}
