// name: bnet::AsyncOperationState::Detach_14133e4b0  // src: GUESS (confidence: medium) (enter CS at a1+8 (if non-null), zero qword at a1, leave CS at a1+8 (if non-null))
// sub_14133e4b0: enter CS at a1+8 (if non-null), zero qword at a1, leave CS at a1+8 (if non-null).

namespace {
// Struct_14133e4b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133e4b0_a1 {
    long long unk00;                    // 00
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133e4b0_a1) == 0x10, "Struct_14133e4b0_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14133e4b0(Struct_14133e4b0_a1* sender /* src: GUESS (low) */) {
    char* section = (char*)&sender->lock;
    try {
        if (section)
            ((void (*)(void*))bnet_CriticalSection_Lock)(section);
        sender->unk00 = 0;
        if (section)
            ((void (*)(void*))bnet_CriticalSection_Unlock)(section);
    } catch (...) {
        throw;
    }
}
