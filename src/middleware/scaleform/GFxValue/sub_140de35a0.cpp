// name: GASPrototype<GASBevelFilterObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASBevelFilterObject,GASEnvironment>'s vtable 141a3ab98 in the GFx 3.3.94 library)
// sub_140de35a0: returns true at once when the first object is the same as the third argument; otherwise forwards the call
// to the prototype part stored at offset 0x108 of the first object, passing all four argument registers unchanged.

extern "C" char GASPrototypeBase_DoesImplement(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" char sub_140de35a0(char* object /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* other /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (object == other)
        return 1;
    return GASPrototypeBase_DoesImplement(object + 0x108, environment, other, extra);
}
