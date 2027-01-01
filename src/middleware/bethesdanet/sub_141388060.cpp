// name: bnet::SharedState::Clear  // src: GUESS (confidence: medium) (conditional EnterCriticalSection/LeaveCriticalSection on *(a1+0x10)+0x10, clears *(a1+8))
// sub_141388060: conditional EnterCriticalSection/LeaveCriticalSection on *(a1+0x10)+0x10, clears *(a1+8).

namespace {
// Struct_141388060_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388060_rbx {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141388060_rbx) == 0x18, "Struct_141388060_rbx layout");
}

namespace {
// Struct_141388060_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388060_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    char* sharedState;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141388060_a1) == 0x18, "Struct_141388060_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

extern "C" void sub_141388060(Struct_141388060_a1* self /* src: GUESS (medium) */) throw(...) {
    try {
        Struct_141388060_rbx* rbx = (Struct_141388060_rbx*)self->sharedState;
        char* rdi;
        if (rbx) {
            rdi = (char*)&rbx->lock;
            ((void (*)(void*))bnet_CriticalSection_Lock)(rdi);
        } else {
            rdi = (char*)0x10;
        }
        self->unk08 = 0;
        if (rbx)
            ((void (*)(void*))bnet_CriticalSection_Unlock)(rdi);
    } catch (...) {
        throw;
    }
}
