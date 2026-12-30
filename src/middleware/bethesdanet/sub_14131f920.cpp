// name: bnet::MakeErrorResult_0003000000000000_14131f920  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_14131f920: forwards (a1, 0x3000000000000, a2) to sub_14131f0b0 and returns a1.
extern "C" void* bnet_MakeOperation_AndQueueCallback_1f0b0(void* self, unsigned long long flags, void* callback);  // 14131f0b0

extern "C" void* sub_14131f920(void* self /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_1f0b0(self, 0x3000000000000ULL, callback);
    return self;
}
