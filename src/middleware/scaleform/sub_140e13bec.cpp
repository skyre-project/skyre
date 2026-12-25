// name: [thunk]:GMutex::`scalar deleting destructor'`adjustor{24}'  // src: SCALEFORM_SDK (slot 0 of GMutex's vtable 141a3dc58 in the GFx 3.3.94 library)
// sub_140e13bec: an adjustor thunk: moves the object pointer back 0x18 bytes to the start of the full object and
// jumps to sub_140e13c10 with the flags unchanged.

// Opaque_140e13c10_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e13c10_a1;

// Opaque_140e13bec_base: the sub-object the caller holds, 0x18 bytes into the full object; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140e13bec_base;

extern "C" void* GMutex_delete(Opaque_140e13c10_a1* object, char deleteFlags);

extern "C" void* sub_140e13bec(Opaque_140e13bec_base* subObject /* src: GUESS (high) (pointer into the object, 0x18 past its start) */,
                               char deleteFlags /* src: GUESS (low) (passed unchanged; deleting-destructor flag shape) */) {
    // the full object starts 0x18 bytes before this sub-object
    Opaque_140e13c10_a1* fullObject = reinterpret_cast<Opaque_140e13c10_a1*>(reinterpret_cast<char*>(subObject) - 0x18);
    return GMutex_delete(fullObject, deleteFlags);
}
