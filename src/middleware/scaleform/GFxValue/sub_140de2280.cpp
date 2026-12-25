// name: GASPrototype<GASBlurFilterObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASBlurFilterObject,GASEnvironment>'s vtable 141a3a768 in the GFx 3.3.94 library)
// sub_140de2280: returns true when the object passed in is the given object itself; otherwise asks the prototype part at
// offset 0x108 of the first object whether it implements the given object.

extern "C" char GASPrototypeBase_DoesImplement(char* prototypePart /* src: SCALEFORM_SDK (GASPrototypeBase::DoesImplement self) */,
                                               void* environment /* src: SCALEFORM_SDK (GASPrototypeBase::DoesImplement environment) */,
                                               void* object /* src: SCALEFORM_SDK (GASPrototypeBase::DoesImplement object) */,
                                               void* extra /* src: GUESS (low) (fourth argument is forwarded in r9 by the tail jump) */);

extern "C" char sub_140de2280(char* self /* src: GUESS (high) */,
                              void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */,
                              void* extra /* src: GUESS (medium) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self + 0x108, environment, object, extra);
}
