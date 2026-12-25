// name: GASPrototype<GASMath,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASMath,GASEnvironment>'s vtable 141a342a8 in the GFx 3.3.94 library)
// sub_140db7bb0: if the first object is the same as the third argument, the answer is yes; otherwise the test is passed on to the
// prototype part stored at offset 0x68 of the first object, with the same environment and object arguments.

extern "C" char GASPrototypeBase_DoesImplement(char* part /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" char sub_140db7bb0(char* self /* src: GUESS (medium) */, void* environment /* src: GUESS (medium) */,
                              void* object /* src: GUESS (medium) */, void* extra /* src: GUESS (medium) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self + 0x68, environment, object, extra);
}
