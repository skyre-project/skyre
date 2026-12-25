// name: GASPrototype<GASLoadVarsObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASLoadVarsObject,GASEnvironment>'s vtable 141a2e9e0 in the GFx 3.3.94 library)
// sub_140d87d40: returns true when the object is the same as the one asked about; otherwise it asks the embedded
// prototype part at offset 0x78 with the same arguments. The fourth argument (r9) is passed through unchanged.

// sub_140d12430: GASPrototypeBase::DoesImplement; src: SCALEFORM_SDK
extern "C" char GASPrototypeBase_DoesImplement(char* part /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* a4 /* src: GUESS (high) (r9, passed through unchanged) */);

extern "C" char sub_140d87d40(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */, void* a4 /* src: GUESS (high) (r9, passed through unchanged) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement((char*)self + 0x78, environment, object, a4);
}
