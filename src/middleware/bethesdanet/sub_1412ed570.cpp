// name: bnet::AsyncOperationProxy::AsyncOperationProxy_Empty  // src: GUESS (confidence: high) (bnet::AsyncOperationProxy constructor: base ctor with id -1, then set the vtable and clear the three payload slots)
// sub_1412ed570 -- bnet::AsyncOperationProxy constructor: base ctor with id -1, then set the vtable
// and clear the three payload slots.
extern "C" char vtbl_141ad9230[];
extern "C" void bnet_impl_AsyncOperation_ctor(void*, unsigned long long);  // 1413744d0
extern "C" void** sub_1412ed570(void** self) {
    bnet_impl_AsyncOperation_ctor(self, (unsigned long long)-1);
    self[0] = vtbl_141ad9230;
    self[2] = 0;
    self[3] = 0;
    self[4] = 0;
    return self;
}
