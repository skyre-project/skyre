// name: GASPrototype<GASStringObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASStringObject,GASEnvironment>'s vtable 141a33400 in the GFx 3.3.94 library)
// sub_140db3420: returns true at once when the object is the given one; otherwise asks the prototype part at offset 0x70 whether it implements the object.

// DoesImplement: the part at +0x70 answers whether it implements the object; src: SCALEFORM_SDK (GASPrototypeBase::DoesImplement)
extern "C" bool GASPrototypeBase_DoesImplement(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (medium) (passed through unchanged) */);

extern "C" bool sub_140db3420(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (medium) (passed through unchanged) */) {
    if (self == object)
        return true;
    return GASPrototypeBase_DoesImplement(self + 0x70, environment, object, extra);
}
