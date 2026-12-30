// name: bnet::AsyncOperationState::AsyncOperationState_1412ed940  // src: GUESS (confidence: medium) (stores the operation, sets up the critical section and stores the other arguments)

namespace {
// Struct_1412ed940_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ed940_self {
    void* owner;                        // 00  src: GUESS (medium)
    unsigned char lock[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ed940_self) == 0x50, "Struct_1412ed940_self layout");
}
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void* sub_1412ed940(Struct_1412ed940_self* self, void* owner /* src: GUESS (low) */, void* a3, void* a4, void* a5) {
    self->owner = owner;
    bnet_CriticalSection_ctor(&self->lock);
    self->unk40 = a5;
    self->unk30 = a3;
    self->unk38 = a4;
    *(char*)&self->unk48 = 0;
    return self;
}
