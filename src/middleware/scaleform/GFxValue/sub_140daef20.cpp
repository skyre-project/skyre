// name: GASPrototype<GASPointObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASPointObject,GASEnvironment>'s vtable 141a328c8 in the GFx 3.3.94 library)
// sub_140daef20: returns true when the second pointer is the first one; otherwise tail-forwards to GASPrototypeBase::DoesImplement on the part at offset 0x68.

namespace {
// Struct_140daef20_self: the owner, only the part at 0x68 is used here; src: SHAPE (a view, class not known)
struct Struct_140daef20_self {
    unsigned char _pad_0[0x68];
};
static_assert(sizeof(Struct_140daef20_self) == 0x68, "Struct_140daef20_self layout");

// Offset of the prototype part inside the owner; src: GUESS (confidence: high) (the value the retail code adds before the forward)
const unsigned long long kPrototypePartOffset = 0x68;
}

// GASPrototypeBase::DoesImplement; the retail call passes four register arguments, the last one is forwarded unchanged.
// src: SCALEFORM_SDK
extern "C" char GASPrototypeBase_DoesImplement(void* part /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" char sub_140daef20(Struct_140daef20_self* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if ((void*)self == object)
        return 1;
    char* part = (char*)self + kPrototypePartOffset;
    return GASPrototypeBase_DoesImplement(part, environment, object, extra);
}
