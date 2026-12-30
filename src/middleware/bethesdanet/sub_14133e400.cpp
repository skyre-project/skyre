// name: bnet::AsyncOperationState::AsyncOperationState_14133e400  // src: GUESS (confidence: medium) (init object (vptr-like slot at +0, CRITICAL_SECTION at +8, args at +0x30/+0x38, zeroed fields, returns this))
// sub_14133e400: init object (vptr-like slot at +0, CRITICAL_SECTION at +8, args at +0x30/+0x38, zeroed fields, returns this)

namespace {
// Struct_14133e400_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133e400_p {
    void* callback;                        // 00  src: GUESS (low)
    unsigned char unk08[0x28];          // 08  src: SHAPE (embedded object: address only)
    void* context;                        // 30  src: GUESS (low)
    void* waiter;                        // 38  src: GUESS (low)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_14133e400_p) == 0x70, "Struct_14133e400_p layout");
}
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460

extern "C" void* sub_14133e400(void* self, void* callback /* src: GUESS (medium) */, void* context /* src: GUESS (medium) */, void* waiter /* src: GUESS (medium) */) {
    Struct_14133e400_p* p = (Struct_14133e400_p*)self;
    p->callback = callback;
    bnet_CriticalSection_ctor(&p->unk08);
    p->context = context;
    p->waiter = waiter;
    p->unk40 = 0;
    p->unk48 = 0;
    p->unk50 = 0;
    p->unk58 = 0;
    p->unk60 = 0;
    p->unk68 = 0;
    p->unk50 = p->unk48;
    return self;
}
