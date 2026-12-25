// name: bnet::AsyncOperationProxy::AsyncOperationProxy_Failed  // src: GUESS (confidence: high) (bnet::AsyncOperationProxy ctor: base ctor, vtable 141ad9230, [+0x10]=[+0x18]=0, [+0x20]=param)
// sub_1412ed530 -- bnet::AsyncOperationProxy ctor: base ctor, vtable 141ad9230, [+0x10]=[+0x18]=0, [+0x20]=param
#include <intrin.h>
extern "C" void* bnet_AsyncOperation_ctor(void* self);  // 1413744b0: arity: base ctor writes [rcx]; retail +0x10 calls with rcx = self.
extern "C" char vtbl_141ad9230[];
struct Proxy {
    void* vtbl;
    void* pad8;
    void* f10;
    void* f18;
    void* f20;
};
extern "C" Proxy* sub_1412ed530(Proxy* self, void* p) {
    bnet_AsyncOperation_ctor(self);
    self->vtbl = vtbl_141ad9230;
    self->f10 = 0;
    self->f18 = 0;
    Proxy* r = self;
    _ReadWriteBarrier();
    r->f20 = p;
    return r;
}
