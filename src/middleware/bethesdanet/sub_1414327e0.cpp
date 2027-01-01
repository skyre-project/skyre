// name: bnet::SessionSteps::SetCancelled_Locked  // src: GUESS (confidence: medium) (lock this+0x70 (SRWLOCK), set byte this+0x90 = 1, unlock this+0x70)
// sub_1414327e0: lock this+0x70 (SRWLOCK), set byte this+0x90 = 1, unlock this+0x70.

namespace {
// Struct_1414327e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414327e0_self {
    unsigned char _pad_0[0x70];
    unsigned char lock[0x20];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isStopped[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414327e0_self) == 0x98, "Struct_1414327e0_self layout");
}
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250

extern "C" void sub_1414327e0(Struct_1414327e0_self* self) throw(...) {
    try {
        char* p = (char*)&self->lock;
        if (p)
            ((void (*)(void*))bnet_SharedMutex_lock)(p);
        *(char*)&self->isStopped = 1;
        if (p)
            ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    } catch (...) {
        throw;
    }
}
