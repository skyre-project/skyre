// name: GASPrototype<GASBitmapFilterObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASBitmapFilterObject,GASEnvironment>'s vtable 141a39a98 in the GFx 3.3.94 library)
// sub_140dddbb0: returns true when the object is the same as the one given, otherwise passes the prototype part stored
// at offset 0x108 of the object, with the other arguments unchanged, to sub_140d12430 (DoesImplement).

namespace {
// Struct_140dddbb0_object: the part of the object this function uses (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140dddbb0_object {
    unsigned char _pad_0[0x108];
    unsigned char prototype[0x10];  // 108  // src: GUESS (confidence: low) (the prototype part passed to the callee by address)
};
static_assert(sizeof(Struct_140dddbb0_object) == 0x118, "Struct_140dddbb0_object layout");
}

extern "C" char GASPrototypeBase_DoesImplement(void* self, void* environment, const void* object, void* extra);  // 140d12430

extern "C" char sub_140dddbb0(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    Struct_140dddbb0_object* owner = (Struct_140dddbb0_object*)self;
    return GASPrototypeBase_DoesImplement(owner->prototype, environment, object, extra);
}
