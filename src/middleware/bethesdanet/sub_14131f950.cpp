// name: bnet::MakeErrorResult_0003000000000000_14131f950  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// Forwards (a1, 0x3000000000000, a2) to sub_14131f2c0 and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_1f2c0(void* a1, unsigned long long k, void* a2);  // 14131f2c0

extern "C" void* sub_14131f950(void* self /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_1f2c0(self, 0x3000000000000ULL, source);
    return self;
}
