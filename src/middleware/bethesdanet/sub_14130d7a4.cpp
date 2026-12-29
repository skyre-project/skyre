// name: Thunk_14130d7a4  // src: GUESS (confidence: low) (a thunk that rebases its argument by -0x120 and tail-calls sub_14130dca0; no class identified)
// sub_14130d7a4: adjusts the object pointer back by 0x120 bytes to reach the enclosing object, then tail-calls sub_14130dca0 with the same second argument.

namespace {
// Struct_14130a390: the object sub_14130dca0 works on; only passed through here, fields unknown; src: SHAPE (opaque placeholder, class not known)
struct Struct_14130a390;
}

extern "C" void* bnet_Telemetry_EventOperation_delete(Struct_14130a390* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 14130dca0

extern "C" void* sub_14130d7a4(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Telemetry_EventOperation_delete(reinterpret_cast<Struct_14130a390*>(self - 0x120), flags);
}
