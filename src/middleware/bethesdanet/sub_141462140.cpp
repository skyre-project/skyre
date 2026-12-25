// name: bnet::SharedStateLock::~SharedStateLock  // src: GUESS (confidence: low) (Releases the held object pair, leaves the critical section, runs the stored callback, then finalizes)
// Releases the held object pair, leaves the critical section, runs the stored callback, then finalizes.

namespace {
// Struct_141462140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141462140_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141462140_a1) == 0x30, "Struct_141462140_a1 layout");
}
extern "C" void bnet_SharedState_Lock_67070(void* self, void** out);  // 141467070
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" long long sub_14146c010(void* self);

extern "C" long long sub_141462140(void* self) {
    Struct_141462140_a1* a1 = (Struct_141462140_a1*)self;
    void* out[2];
    bnet_SharedState_Lock_67070(self, out);
    void* v2 = out[0];
    if (v2) {
        (*(void (**)(void*))(*(char**)v2 + 0x18))(v2);
        (*(void (**)(void*))(*(char**)v2 + 0x20))(v2);
    }
    if (out[1])
        ((void (*)(void*))bnet_CriticalSection_Unlock)((char*)out[1] + 0x10);
    void (*fn)(void*) = *(void (**)(void*))(&a1->unk28);
    if (fn)
        fn(a1->unk20);
    a1->unk20 = nullptr;
    return sub_14146c010(self);
}
