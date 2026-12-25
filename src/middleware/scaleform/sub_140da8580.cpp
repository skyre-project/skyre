// name: GASPrototype<GASRectangleObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASRectangleObject,GASEnvironment>'s vtable 141a31a40 in the GFx 3.3.94 library)
// sub_140da8580: returns true at once when the two object pointers are equal; otherwise asks the prototype part at +0x68 of the first object whether it implements the given object.

// sub_140d12430: GASPrototypeBase::DoesImplement; src: SCALEFORM_SDK
extern "C" char GASPrototypeBase_DoesImplement(void* prototypePart /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" char sub_140da8580(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement((char*)self + 0x68, environment, object, extra);
}
