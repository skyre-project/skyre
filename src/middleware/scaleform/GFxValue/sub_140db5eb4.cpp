// name: [thunk]:GASBooleanObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBooleanObject's vtable 141a33c88 in the GFx 3.3.94 library)
// sub_140db5eb4: adjusts the object pointer back by 0x20 to reach the enclosing object and forwards the call, with the second argument unchanged.

// Opaque_140db5fd0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db5fd0_a1;

// Opaque_140db5eb4_object: the object handed in; the enclosing object starts 0x20 bytes before it; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140db5eb4_object;

extern "C" void* GASBooleanObject_delete(Opaque_140db5fd0_a1* self, char flags);

extern "C" void* sub_140db5eb4(Opaque_140db5eb4_object* object /* src: GUESS (high) */, char flags /* src: GUESS (low) (passed through in dl, never read here) */) {
    return GASBooleanObject_delete(reinterpret_cast<Opaque_140db5fd0_a1*>(reinterpret_cast<char*>(object) - 0x20), flags);
}
