// name: bnet::MakeErrorResult_0003000000000000_14131fa70  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_14131fa70: calls sub_14131f6e0(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_1f6e0(void* a, unsigned long long b, void* c);  // 14131f6e0

extern "C" void* sub_14131fa70(void* self /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_1f6e0(self, 0x3000000000000ULL, source);
    return self;
}
