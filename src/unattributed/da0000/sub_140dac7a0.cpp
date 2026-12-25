// name: GASPrototype<GASBitmapData,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASBitmapData,GASEnvironment>'s vtable 141a32360 in the GFx 3.3.94 library)
// sub_140dac7a0: returns true when the first object is the given object itself; otherwise tail-calls the
// prototype's DoesImplement with the prototype part at offset 0x78 and the other arguments unchanged.

extern "C" char GASPrototypeBase_DoesImplement(char* self /* src: SCALEFORM_SDK */, void* environment /* src: SCALEFORM_SDK */,
                                               void* object /* src: SCALEFORM_SDK */, void* extra /* src: SCALEFORM_SDK */);

extern "C" char sub_140dac7a0(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement((char*)self + 0x78, environment, object, extra);
}
