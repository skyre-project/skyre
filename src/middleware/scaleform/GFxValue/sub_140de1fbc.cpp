// name: ThunkAdjust_140de2150  // src: GUESS (confidence: low) (no class or caller known; forwards to sub_140de2150 with the pointer moved back by 0x108)
// sub_140de1fbc: moves the pointer argument back by 0x108 and tail-calls sub_140de2150 with it, passing the second argument on unchanged.

namespace {
// Offset from the object this thunk receives back to the object sub_140de2150 expects; src: GUESS (confidence: medium) (the constant the thunk subtracts)
constexpr unsigned long long kSelfOffsetBack = 0x108;
}

extern "C" void* GASBlurFilterProto_delete(char* self /* src: GUESS (high) */, char a2 /* src: GUESS (medium) */);  // 140de2150

extern "C" void* sub_140de1fbc(char* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    return GASBlurFilterProto_delete(self - kSelfOffsetBack, flags);
}
