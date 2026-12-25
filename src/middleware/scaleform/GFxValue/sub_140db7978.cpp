// name: [thunk]:GASMath::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMath's vtable 141a34200 in the GFx 3.3.94 library)
// sub_140db7978: thunk for a secondary base of the class with vtable 141a341b8; moves the object pointer back by 0x20 to the
// start of the full object and calls the scalar deleting destructor with the same flags.

extern "C" void* GASMath_delete(void* self, unsigned flags /* src: GUESS (high) */);  // 140db7a40

namespace {
// Offset of the secondary base subobject inside the full object; src: GUESS (confidence: high) (the thunk subtracts it)
constexpr unsigned long long kSecondaryBaseOffset = 0x20;
}

extern "C" void* sub_140db7978(char* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASMath_delete(self - kSecondaryBaseOffset, flags);
}
