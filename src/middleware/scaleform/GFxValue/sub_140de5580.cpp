// name: GASPrototype<GASColorMatrixFilterObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASColorMatrixFilterObject,GASEnvironment>'s vtable 141a3aff0 in the GFx 3.3.94 library)
// sub_140de5580: returns true at once when the object is the given object itself; otherwise asks the prototype part at offset 0x108 whether it implements the given object.

// The prototype check this forwards to; src: SCALEFORM_SDK (GASPrototypeBase::DoesImplement)
extern "C" char GASPrototypeBase_DoesImplement(char* prototypePart /* src: SCALEFORM_SDK (high) */,
                                               void* environment /* src: SCALEFORM_SDK (high) */,
                                               void* object /* src: SCALEFORM_SDK (high) */,
                                               void* arg4 /* src: GUESS (high) (passed through in r9 unchanged) */);

extern "C" char sub_140de5580(char* self /* src: GUESS (high) */,
                              void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */,
                              void* implementsKey /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self + 0x108, environment, object, implementsKey);
}
