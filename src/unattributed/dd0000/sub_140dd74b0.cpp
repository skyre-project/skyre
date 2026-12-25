// name: GASPrototype<GASButtonObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASButtonObject,GASEnvironment>'s vtable 141a38df0 in the GFx 3.3.94 library)
// sub_140dd74b0: returns true when the first object is the given object itself; otherwise forwards the query to the
// sub-object stored at offset 0x70 of the first object, passing the other arguments through unchanged.

extern "C" bool GASPrototypeBase_DoesImplement(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" bool sub_140dd74b0(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return true;
    return GASPrototypeBase_DoesImplement(self + 0x70, environment, object, extra);
}
