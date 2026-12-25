// name: GASPrototype<GASMouse,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASMouse,GASEnvironment>'s vtable 141a35cb0 in the GFx 3.3.94 library)
// sub_140dc0290: returns true when the object is the one being asked about; otherwise asks the prototype part at offset 0x68 whether it implements the object.

// the prototype part's DoesImplement, reached by a tail jump; src: SCALEFORM_SDK (the function between matched neighbours; packet's sub_140d12430 name)
extern "C" char GASPrototypeBase_DoesImplement(char* part /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) (r9, passed through unchanged) */);  // 140d12430

extern "C" char sub_140dc0290(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) (r9, passed through unchanged) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self + 0x68, environment, object, extra);
}
