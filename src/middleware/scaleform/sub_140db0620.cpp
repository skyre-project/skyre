// name: GASPrototype<GASStageObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASStageObject,GASEnvironment>'s vtable 141a32d90 in the GFx 3.3.94 library)
// sub_140db0620: if the object passed is this object, it implements the class; otherwise the check is passed on to the prototype part at offset 0x68.

namespace {
// Struct_140db0620_self: the part of the object this function uses; src: SHAPE (unk<offset>)
struct Struct_140db0620_self {
    unsigned char _pad_0[0x68];
    char prototype;  // 68  // src: GUESS (confidence: low) (embedded prototype part, passed to GASPrototypeBase::DoesImplement)
};
static_assert(sizeof(Struct_140db0620_self) == 0x69, "Struct_140db0620_self layout");
}

// sub_140d12430 with the four argument registers retail passes through (rcx, rdx, r8, r9).
extern "C" char GASPrototypeBase_DoesImplement(char* prototype /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" char sub_140db0620(Struct_140db0620_self* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if ((void*)self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(&self->prototype, environment, object, extra);
}
