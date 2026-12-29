// name: bnet::AsyncOperationProxy::IsPending  // src: GUESS (confidence: medium) (if (a1->+0x18) { Enter(cs=+0x10); v=a1->+0x10!=0; Leave(cs); return v; } return 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ed8d0: if (a1->+0x18) { Enter(cs=+0x10); v=a1->+0x10!=0; Leave(cs); return v; } return 0;

namespace {
// Struct_1412ed8d0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be AsyncOperationProxy (confidence: medium), field names from there)
struct Struct_1412ed8d0_a1 {
    unsigned char _pad_0[0x10];
    long long link_target;                    // 10
    long long link_owner;                    // 18
};
static_assert(sizeof(Struct_1412ed8d0_a1) == 0x20, "Struct_1412ed8d0_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
struct CsGuard {
    void* cs;
    explicit CsGuard(void* c) : cs(c) { ((void (*)(void*))bnet_CriticalSection_Lock)(cs); }
    ~CsGuard() { ((void (*)(void*))bnet_CriticalSection_Unlock)(cs); }
};
}

extern "C" long long sub_1412ed8d0(Struct_1412ed8d0_a1* self /* src: GUESS (medium) */) {
    long long result = self->link_owner;
    if (!result) return result;
    CsGuard g((void*)(result + 0x10));
    bool isPending = self->link_target != 0;
    return isPending;
}
