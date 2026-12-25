// name: GASPrototype<GASTransformObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASTransformObject,GASEnvironment>'s vtable 141a31ea0 in the GFx 3.3.94 library)
// sub_140daa990: returns true when the object is the one asked about; otherwise tail-calls the prototype part's implements check with the part's address.

#include <cstddef>

namespace {
// Struct_140daa990_object: the object this function reads; the only field used is the prototype part at +0x90; src: SHAPE (a view, class not known)
struct Struct_140daa990_object {
    unsigned char _pad_0[0x90];
    unsigned char prototypePart;  // 90  // src: GUESS (confidence: low) (the embedded prototype part the check continues into)
};
static_assert(offsetof(Struct_140daa990_object, prototypePart) == 0x90, "Struct_140daa990_object layout");
}

// sub_140d12430 is GASPrototypeBase::DoesImplement: the same four argument registers pass through unchanged.
extern "C" char GASPrototypeBase_DoesImplement(unsigned char* self /* src: SCALEFORM_SDK (GASPrototypeBase part) */,
                                               void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */,
                                               void* extra /* src: GUESS (high) */);

extern "C" char sub_140daa990(Struct_140daa990_object* self /* src: GUESS (high) */,
                              void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */,
                              void* extra /* src: GUESS (high) */) {
    if ((void*)self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(&self->prototypePart, environment, object, extra);
}
