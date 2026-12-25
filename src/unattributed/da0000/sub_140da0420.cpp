// name: GASPrototype<GASColorObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASColorObject,GASEnvironment>'s vtable 141a30950 in the GFx 3.3.94 library)
// sub_140da0420: returns true at once when both arguments name the same object. Otherwise it tests the part of the object
// at offset 0x70 with sub_140d12430 and returns that result. The fourth argument is passed through unchanged.

namespace {
// Offset of the prototype part inside the object; src: SHAPE (only the offset this function uses)
constexpr unsigned long long kPrototypePartOffset = 0x70;
}

extern "C" bool GASPrototypeBase_DoesImplement(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                                               void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */);

extern "C" bool sub_140da0420(char* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */,
                              void* object /* src: GUESS (high) */, void* extra /* src: GUESS (high) */) {
    if (self == object)
        return true;
    return GASPrototypeBase_DoesImplement(self + kPrototypePartOffset, environment, object, extra);
}
