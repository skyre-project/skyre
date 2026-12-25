// name: bnet::AsyncOperationProxy::AsyncOperationProxy_1412ed4b0  // src: GUESS (confidence: high) (bnet::AsyncOperationProxy constructor (this, op): id = op ? op->vf[2]() : -1; base ctor sub_1413744d0(this, id); vtbl 141ad9230; this->+0x10 = op, +0x18 = +0x20 = 0)
#include <intrin.h>
// sub_1412ed4b0 -- bnet::AsyncOperationProxy constructor (this, op):
//   id = op ? op->vf[2]() : -1;  base ctor sub_1413744d0(this, id); vtbl 141ad9230;
//   this->+0x10 = op, +0x18 = +0x20 = 0; if (op) { this->+0x18 = op->+0x18; op->+0x10 = &this->+0x10;
//   atomically ++ refcount (+8) of the shared state at this->+0x18 }.  Returns this.
extern "C" void bnet_impl_AsyncOperation_ctor(void*, long long);  // 1413744d0
extern "C" char vtbl_141ad9230[];

namespace {
struct Op {
    void** vtbl;
    char pad[8];
    void* back;
    void* state;
};
struct Shared {
    char pad[8];
    volatile long rc;
};
}

extern "C" void* sub_1412ed4b0(void** self, Op* op) {
    long long id = op ? ((long long (*)(Op*))op->vtbl[0x10 / 8])(op) : -1;
    bnet_impl_AsyncOperation_ctor(self, id);
    self[0] = vtbl_141ad9230;
    void** slot = self + 2;
    slot[0] = op;
    slot[1] = 0;
    slot[2] = 0;
    if (op) {
        slot[1] = op->state;
        op->back = slot;
        _InterlockedExchangeAdd(&((Shared*)slot[1])->rc, 1);
    }
    return self;
}
