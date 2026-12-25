// name: GASPrototype<GASTextFormatObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASTextFormatObject,GASEnvironment>'s vtable 141a37288 in the GFx 3.3.94 library)
// sub_140dc8a50: returns true when the object is the one asked about; otherwise asks the prototype part at offset 0xD0 of the object whether it implements the object. Tail-jumps to sub_140d12430.

extern "C" char GASPrototypeBase_DoesImplement(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */);  // 140d12430

extern "C" char sub_140dc8a50(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    // The prototype part sits at +0xD0 of the object; the callee gets the adjusted pointer and the other arguments unchanged.
    return GASPrototypeBase_DoesImplement(self + 0xD0, environment, object);
}
