// name: GASPrototype<GASSelection,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASSelection,GASEnvironment>'s vtable 141a36850 in the GFx 3.3.94 library)
// sub_140dc45e0: returns true at once when the two object pointers are equal; otherwise asks the part at offset 0x68 of the first object whether it implements the query, passing all four arguments through.

// Declared with four arguments: retail forwards r9 unchanged, so the fourth argument must reach the callee.
extern "C" char GASPrototypeBase_DoesImplement(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" char sub_140dc45e0(char* owner /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              char* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (owner == object)
        return 1;
    return GASPrototypeBase_DoesImplement(owner + 0x68, environment, object, extra);
}
