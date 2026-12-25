// name: GASPrototype<GASSharedObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASSharedObject,GASEnvironment>'s vtable 141a37858 in the GFx 3.3.94 library)
// sub_140dcd610: returns true at once when the object is the given one; otherwise asks the prototype part at offset 0x78 whether it implements the interface.

extern "C" char GASPrototypeBase_DoesImplement(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);  // 140d12430

extern "C" char sub_140dcd610(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self + 0x78, environment, object, extra);
}
