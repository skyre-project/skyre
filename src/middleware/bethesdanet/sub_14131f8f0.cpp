// name: bnet::MakeErrorResult_0003000000000000_14131f8f0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_14131f8f0: calls sub_14131f000(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_1f000(void*, unsigned long long, void*);  // 14131f000

extern "C" void* sub_14131f8f0(void* self /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_1f000(self, 0x3000000000000ULL, source);
    return self;
}
