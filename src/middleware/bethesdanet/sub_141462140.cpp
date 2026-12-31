// name: bnet::SharedStateLock::~SharedStateLock  // src: GUESS (confidence: low) (Releases the held object pair, leaves the critical section, runs the stored callback, then finalizes)
// Releases the held object pair, leaves the critical section, runs the stored callback, then finalizes.

namespace {
// Struct_141462140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141462140_a1 {
    unsigned char _pad_0[0x20];
    void* resource;                        // 20  src: GUESS (medium)
    unsigned char deleter[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141462140_a1) == 0x30, "Struct_141462140_a1 layout");
}
extern "C" void bnet_SharedState_Lock_67070(void* self, void** out);  // 141467070
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" long long sub_14146c010(void* self);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141462140(void* self) noexcept {
    Struct_141462140_a1* state = (Struct_141462140_a1*)self;
    void* out[2];
    bnet_SharedState_Lock_67070(self, out);
    void* observer = out[0];
    if (observer) {
        (*(void (**)(void*))(*(char**)observer + 0x18))(observer);
        (*(void (**)(void*))(*(char**)observer + 0x20))(observer);
    }
    if (out[1])
        ((void (*)(void*))bnet_CriticalSection_Unlock)((char*)out[1] + 0x10);
    void (*fn)(void*) = *(void (**)(void*))(&state->deleter);
    if (fn)
        fn(state->resource);
    state->resource = nullptr;
    return sub_14146c010(self);
}
