// name: GASPrototype<GASTextSnapshotObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASTextSnapshotObject,GASEnvironment>'s vtable 141a37e20 in the GFx 3.3.94 library)
// sub_140dd0160: returns true when the object is the prototype itself; otherwise forwards the query to the base part at this+0x90.

// sub_140d12430: GASPrototypeBase::DoesImplement; src: SCALEFORM_SDK. Declared with the fourth register forwarded, because retail tail-jumps with r9 unchanged.
extern "C" bool GASPrototypeBase_DoesImplement(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);  // 140d12430

extern "C" bool sub_140dd0160(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, const void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return true;
    return GASPrototypeBase_DoesImplement(self + 0x90, environment, object, extra);
}
