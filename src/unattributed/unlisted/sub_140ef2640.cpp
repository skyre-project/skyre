// name: NiRTTI::NiRTTI  // src: GUESS (confidence: medium) (ctor stores name and parent, returns this)
// sub_140ef2640 -- NiRTTI constructor: {const char* name @+0, const NiRTTI* parent @+8}; returns this.
// (Called by every NiRTTI static initialiser thunk, e.g. sub_1400e4ee0.)

// Opaque_140ef2640_parent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef2640_parent;

namespace {
// Struct_140ef2640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef2640_self {
    void* name;                        // 00  src: GUESS (low)
    void* parent;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef2640_self) == 0x10, "Struct_140ef2640_self layout");
}
extern "C" void* sub_140ef2640(Struct_140ef2640_self* self, const char* name, const Opaque_140ef2640_parent* parent) {
    *(const char**)&self->name = name;
    *(const void**)&self->parent = parent;
    return self;
}
