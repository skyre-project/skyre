// name: bnet::TwoProxies::~TwoProxies  // src: GUESS (confidence: medium) (Calls bnet::AsyncOperationProxy::Cancel on the subobject at this+0x30, then tail-calls it on this+0x8)
// Calls sub_1412ed610 on the subobject at this+0x30, then tail-calls it on this+0x8.

namespace {
// Struct_1413872a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413872a0_self {
    unsigned char _pad_0[0x8];
    unsigned char primaryOperation[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondaryOperation[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413872a0_self) == 0x38, "Struct_1413872a0_self layout");
}
extern "C" void bnet_AsyncOperationProxy_Cancel(void* p);  // 1412ed610

extern "C" void sub_1413872a0(Struct_1413872a0_self* self) {
    bnet_AsyncOperationProxy_Cancel(&self->secondaryOperation);
    bnet_AsyncOperationProxy_Cancel(&self->primaryOperation);
}
