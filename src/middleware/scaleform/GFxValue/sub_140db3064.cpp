// name: GVClass_141a33400::ScalarDeletingDestructorThunk  // src: GUESS (confidence: medium) (thunk that steps back 0x70 bytes from a secondary base to the primary object, then jumps to the scalar deleting destructor)
// sub_140db3064: adjusts this by -0x70 and tail-jumps to sub_140db30a0 with the flags argument unchanged.

namespace {
// Opaque_140db3064_self: the object the destructor is called on; src: SHAPE (opaque placeholder, class not known)
}
struct Opaque_140db3064_self;

extern "C" Opaque_140db3064_self* GASPrototype_GASStringObject_GASEnvironment_delete(Opaque_140db3064_self* self, unsigned int flags);  // 140db30a0

extern "C" Opaque_140db3064_self* sub_140db3064(char* secondaryThis /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return GASPrototype_GASStringObject_GASEnvironment_delete((Opaque_140db3064_self*)(secondaryThis - 0x70), flags);
}
