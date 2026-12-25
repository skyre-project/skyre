// name: GASPrototype<GASExternalInterface,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASExternalInterface,GASEnvironment>'s vtable 141a36280 in the GFx 3.3.94 library)
// sub_140dc2aa0: if the object is the same as the one given, answers yes; otherwise asks the embedded prototype part at +0x68 the same question.

namespace {
// Offset of the embedded prototype part inside the owning object; src: GUESS (confidence: medium) (added to self before the tail jump)
const unsigned long long kEmbeddedPartOffset = 0x68;
}

// GASPrototypeBase::DoesImplement; src: SCALEFORM_SDK
extern "C" char GASPrototypeBase_DoesImplement(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */, void* extra /* src: GUESS (medium) (passed through, the callee does not read it) */);  // 140d12430

extern "C" char sub_140dc2aa0(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */, void* extra /* src: GUESS (medium) (passed through unchanged) */) {
    if (self == object)
        return 1;
    return GASPrototypeBase_DoesImplement(self + kEmbeddedPartOffset, environment, object, extra);
}
