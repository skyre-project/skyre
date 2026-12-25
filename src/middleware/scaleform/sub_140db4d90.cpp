// name: GASPrototype<GASNumberObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASNumberObject,GASEnvironment>'s vtable 141a338f0 in the GFx 3.3.94 library)
// sub_140db4d90: returns true at once when the first object is the same as the third; otherwise checks the part at +0x78 of the first object.

// Opaque_140db4d90_part: the object at +0x78 that sub_140d12430 reads; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140db4d90_part;

// Shared with sub_140d12430. r9 is passed through unchanged, so the fourth argument is declared here.
extern "C" char GASPrototypeBase_DoesImplement(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" char sub_140db4d90(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if ((const void*)self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self + 0x78, environment, object, extra);
}
