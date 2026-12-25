// name: bnet::Session::SetAuthInfo_Locked  // src: GUESS (confidence: low) (Swap lock-guarded handler pair at this+0x20/0x28 with a2, invoke old handler, then tail-call bnet::SharedState::Leave(this+0x40))
// locals: src: GUESS (confidence: medium) (named from their use)
// Swap lock-guarded handler pair at this+0x20/0x28 with a2, invoke old handler, then tail-call sub_141387180(this+0x40).

namespace {
// Struct_1413090b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413090b0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char _pad_30[0x10];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413090b0_a1) == 0x48, "Struct_1413090b0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void sub_141387180(void*);

extern "C" void sub_1413090b0(Struct_1413090b0_a1* self /* src: GUESS (medium) */, void** a2) {
    char* unk18 = (char*)&self->unk18;
    if (unk18)
        ((void (*)(void*))bnet_SharedMutex_lock)(unk18);
    void* Ptr = self->unk28;
    self->unk28 = a2[1];
    a2[1] = Ptr;
    void* unk20 = self->unk20;
    self->unk20 = a2[0];
    a2[0] = unk20;
    void (*function)(void*) = (void (*)(void*))a2[1];
    if (function)
        function(unk20);
    a2[0] = nullptr;
    if (unk18)
        ((void (*)(void*))bnet_SharedMutex_unlock)(unk18);
    sub_141387180(&self->unk40);
}
