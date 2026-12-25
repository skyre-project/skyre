// name: GASPrototype<GASDropShadowFilterObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASDropShadowFilterObject,GASEnvironment>'s vtable 141a39ec8 in the GFx 3.3.94 library)
// sub_140ddea70: if the first object is the second one, answers yes; otherwise tail-jumps to the implements check of the
// prototype part stored at offset 0x108 of the first object, passing the other arguments through unchanged.

extern "C" char GASPrototypeBase_DoesImplement(void* self, void* environment, void* object, void* extra);  // 140d12430: GASPrototypeBase::DoesImplement  // src: SCALEFORM_SDK

extern "C" char sub_140ddea70(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */, void* extra /* src: GUESS (medium) */) {
    if (self == object)
        return 1;
    // the prototype part lives 0x108 bytes into the object
    char* part = (char*)self + 0x108;
    return GASPrototypeBase_DoesImplement(part, environment, object, extra);
}
