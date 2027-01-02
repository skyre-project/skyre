// name: bnet::AsyncOperationProxy::Cancel_1413952c0  // src: GUESS (confidence: low) (calls bnet::AsyncOperationProxy::Cancel(this+0x50), then xchg-stores 1 into this+0x78 and returns the old byte)
// sub_1413952c0: calls sub_1412ed610(this+0x50), then xchg-stores 1 into this+0x78 and returns the old byte.
#include <intrin.h>

namespace {
// Struct_1413952c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413952c0_a1 {
    unsigned char _pad_0[0x50];
    unsigned char operation[0x28];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isCancelled[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413952c0_a1) == 0x80, "Struct_1413952c0_a1 layout");
}

extern "C" void bnet_AsyncOperationProxy_Cancel(void* p);  // 1412ed610

extern "C" char sub_1413952c0(Struct_1413952c0_a1* self /* src: GUESS (medium) */) {
    bnet_AsyncOperationProxy_Cancel(&self->operation);
    return _InterlockedExchange8((char volatile*)&self->isCancelled, 1);
}
