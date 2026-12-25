// name: GASPrototype<GASDate,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASDate,GASEnvironment>'s vtable 141a35148 in the GFx 3.3.94 library)
// sub_140dbd070: returns true at once when the object is the same as the given one; otherwise asks the prototype part at offset 0x98 whether it implements the object.

// Declared by sub_140d12430 (GASPrototypeBase::DoesImplement); retail tail-jumps to it with the same argument registers.
extern "C" char GASPrototypeBase_DoesImplement(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);  // 140d12430

extern "C" char sub_140dbd070(void* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement((char*)self + 0x98, environment, object, extra);
}
