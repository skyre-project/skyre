// name: bnet::Session::SetAuthInfo_Locked  // src: GUESS (confidence: medium) (swaps in the login or refresh answer at +0x20 under the lock; callers are login and SessionRefresh)
// locals: src: GUESS (confidence: medium) (named from their use)
// Swap lock-guarded handler pair at this+0x20/0x28 with a2, invoke old handler, then tail-call sub_141387180(this+0x40).

namespace {
// Struct_1413090b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413090b0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* authInfo;                        // 20  src: GUESS (medium)
    void* deleter;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413090b0_a1) == 0x48, "Struct_1413090b0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void sub_141387180(void*);

extern "C" void sub_1413090b0(Struct_1413090b0_a1* self /* src: GUESS (medium) */, void** session /* src: GUESS (low) */) {
    char* unk18 = (char*)&self->lock;
    if (unk18)
        ((void (*)(void*))bnet_SharedMutex_lock)(unk18);
    void* Ptr = self->deleter;
    self->deleter = session[1];
    session[1] = Ptr;
    void* unk20 = self->authInfo;
    self->authInfo = session[0];
    session[0] = unk20;
    void (*function)(void*) = (void (*)(void*))session[1];
    if (function)
        function(unk20);
    session[0] = nullptr;
    if (unk18)
        ((void (*)(void*))bnet_SharedMutex_unlock)(unk18);
    sub_141387180(&self->unk40);
}
