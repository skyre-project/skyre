// name: GASPrototype<GASKeyObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASKeyObject,GASEnvironment>'s vtable 141a356c0 in the GFx 3.3.94 library)
// sub_140dbf190: returns true when the object passed in is the same object as the one asked about; otherwise it forwards the query, with the same arguments, to the prototype part of the object.

#include <cstddef>

namespace {
// Struct_140dbf190_object: the part of the object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbf190_object {
    unsigned char _pad_0[0x68];
    unsigned char prototype[0x8];  // 68  // src: GUESS (confidence: medium) (the prototype part handed to DoesImplement)
};
static_assert(offsetof(Struct_140dbf190_object, prototype) == 0x68, "Struct_140dbf190_object layout");
}

// sub_140d12430: GASPrototypeBase::DoesImplement; src: SCALEFORM_SDK
extern "C" char GASPrototypeBase_DoesImplement(void* prototype /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" char sub_140dbf190(Struct_140dbf190_object* self /* src: GUESS (high) */,
                              void* environment /* src: GUESS (high) */,
                              const void* object /* src: GUESS (high) */,
                              void* extra /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self->prototype, environment, object, extra);
}
