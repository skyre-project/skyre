// name: bnet::MakeErrorResult_0003000000000000_1412db8a0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db8a0: forwards (a1, 0x3000000000000, a2) to sub_1412daef0 and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_daef0(void* self, unsigned long long flags, void* a2);  // 1412daef0

extern "C" void* sub_1412db8a0(void* object /* src: GUESS (low) */, void* callback /* src: GUESS (medium) */) {
    void* r = object;
    bnet_MakeOperation_AndQueueCallback_daef0(object, 0x3000000000000ULL, callback);
    return r;
}
