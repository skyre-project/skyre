// name: [thunk]:GASFunctionCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASFunctionCtorFunction's vtable 141a28710 in the GFx 3.3.94 library)
// sub_140d16404: steps back 0x20 bytes from the given pointer to reach the enclosing object and tail-jumps to sub_140d165a0 with the flags unchanged.

// Opaque_140d16404_secondary: the secondary base subobject this thunk is entered with; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d16404_secondary;

// GASFunctionCtorFunction: the object sub_140d165a0 constructs or destroys; src: GUESS (confidence: medium) (name taken from the callee's declaration)
struct GASFunctionCtorFunction;

extern "C" GASFunctionCtorFunction* GASFunctionCtorFunction_delete(GASFunctionCtorFunction* self, char flags);  // 140d165a0

extern "C" GASFunctionCtorFunction* sub_140d16404(Opaque_140d16404_secondary* secondary /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged) */) {
    return GASFunctionCtorFunction_delete((GASFunctionCtorFunction*)((char*)secondary - 0x20), flags);
}
