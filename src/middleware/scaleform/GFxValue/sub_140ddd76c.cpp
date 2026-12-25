// name: GFxValue::ThunkToOwner  // src: GUESS (confidence: medium) (a 12-byte jump thunk that moves the pointer back to the owning object and tail-calls sub_140ddd7c0)
// sub_140ddd76c: subtracts 0x108 from the first argument to get the owning object, then tail-jumps to sub_140ddd7c0 with the flags argument unchanged.

namespace {
// Offset of the subobject this thunk is called with, inside its owning object; src: GUESS (confidence: medium) (the thunk subtracts it)
constexpr unsigned long long kSubobjectOffset_140ddd76c = 0x108;
}

extern "C" void* GASPrototype_GASBitmapFilterObject_GASEnvironment_delete(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140ddd7c0

extern "C" void* sub_140ddd76c(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    char* owner = subobject - kSubobjectOffset_140ddd76c;
    return GASPrototype_GASBitmapFilterObject_GASEnvironment_delete(owner, flags);
}
