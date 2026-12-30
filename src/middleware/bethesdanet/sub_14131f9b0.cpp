// name: bnet::MakeErrorResult_0003000000000000_14131f9b0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_14131f9b0: calls sub_14131f420(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_1f420(void* self, unsigned long long k, void* a2);  // 14131f420

extern "C" void* sub_14131f9b0(void* self /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_1f420(self, 0x3000000000000ULL, source);
    return self;
}
