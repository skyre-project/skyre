// name: GASPrototype<GASGlowFilterObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASGlowFilterObject,GASEnvironment>'s vtable 141a3a338 in the GFx 3.3.94 library)
// sub_140de08c0: if the object equals the given one, reports success; otherwise forwards the query to the prototype part at self+0x108, with the same remaining arguments.

// sub_140d12430 takes four arguments here: retail tail-jumps with rdx, r8 and r9 untouched, so all four must be passed on.
extern "C" char GASPrototypeBase_DoesImplement(char* prototypePart /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);  // 140d12430

extern "C" char sub_140de08c0(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self + 0x108, environment, object, extra);
}
