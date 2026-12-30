// name: GASPrototype<GASBooleanObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASBooleanObject,GASEnvironment>'s vtable 141a33d30 in the GFx 3.3.94 library)
// sub_140db61c0: returns true at once when the first object is the second one; otherwise tail-calls the
// DoesImplement check on the sub-object at offset 0x70 with the same environment and arguments.

// sub_140d12430 is also passed the fourth argument register (r9) unchanged by the tail jump, so it is declared with four parameters.
extern "C" char GASPrototypeBase_DoesImplement(char* prototypePart /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               char* object /* src: GUESS (high) */, void* arg4 /* src: GUESS (high) */);

extern "C" char sub_140db61c0(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              char* object /* src: GUESS (high) */, void* probeArg /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self + 0x70, environment, object, probeArg);
}
