// name: bnet::User::SetState_Locked  // src: GUESS (confidence: medium) (exclusive-SRW-lock-guarded store of int at this+0x148 (skips lock when this+8 is null))
// sub_141306c80: exclusive-SRW-lock-guarded store of int at this+0x148 (skips lock when this+8 is null)

namespace {
// Struct_141306c80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141306c80_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x140];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int state;                         // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_141306c80_a1) == 0x14C, "Struct_141306c80_a1 layout");
}
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250

extern "C" void sub_141306c80(Struct_141306c80_a1* self /* src: GUESS (medium) */, int state /* src: GUESS (medium) */) {
    char* unk08 = (char*)&self->lock;
    try {
        if (unk08)
            ((void (*)(void*))&bnet_SharedMutex_lock)(unk08);
        self->state = state;
        if (unk08)
            ((void (*)(void*))&bnet_SharedMutex_unlock)(unk08);
    } catch (...) {
        throw;
    }
}
