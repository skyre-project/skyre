// name: bnet::MakeErrorResult_0003000000000000_14131f980  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_14131f980: calls sub_14131f370(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_1f370(void*, unsigned long long, void*);  // 14131f370

extern "C" void* sub_14131f980(void* self /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_1f370(self, 0x3000000000000ULL, source);
    return self;
}
