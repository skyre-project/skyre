// name: GASPrototype<GASAsBroadcaster,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASAsBroadcaster,GASEnvironment>'s vtable 141a347b0 in the GFx 3.3.94 library)
// sub_140db9360: returns true when the first pointer equals the third; otherwise it forwards the call, with the first pointer moved to the part at offset 0x68, to sub_140d12430.

// sub_140d12430: GASPrototypeBase::DoesImplement; the tail jump passes all four argument registers on, so all four are declared.
// src: SCALEFORM_SDK
extern "C" char GASPrototypeBase_DoesImplement(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" char sub_140db9360(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement((char*)self + 0x68, environment, object, extra);
}
