// name: GASPrototype<GASIme,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASIme,GASEnvironment>'s vtable 141a385d0 in the GFx 3.3.94 library)
// sub_140dd2ee0: returns true when the object passed in is this one; otherwise asks the prototype part stored at +0x68 whether it implements the given object.

namespace {
// Struct_140dd2ee0_owner: the part of the object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd2ee0_owner {
    unsigned char _pad_0[0x68];
    unsigned char prototype[0x8];  // 68  // src: GUESS (confidence: low) (embedded prototype part, passed as self to the callee)
};
static_assert(sizeof(Struct_140dd2ee0_owner) == 0x70, "Struct_140dd2ee0_owner layout");
}

extern "C" char GASPrototypeBase_DoesImplement(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" char sub_140dd2ee0(Struct_140dd2ee0_owner* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if ((void*)self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self->prototype, environment, object, extra);
}
