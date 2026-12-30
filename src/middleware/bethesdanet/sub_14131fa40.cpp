// name: bnet::MakeErrorResult_0003000000000000_14131fa40  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_14131fa40: calls sub_14131f630(a1, 0x3000000000000, a2) and returns a1
extern "C" void bnet_MakeOperation_AndQueueCallback_1f630(void* a1, long long mask, void* callbackRef);  // 14131f630

extern "C" void* sub_14131fa40(void* self /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_1f630(self, 0x3000000000000LL, source);
    return self;
}
