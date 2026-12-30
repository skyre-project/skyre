// name: bnet::MakeErrorResult_0003000000000000_141319890  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_141319890: calls sub_1413197b0(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_197b0(void*, unsigned long long, void*);  // 1413197b0

extern "C" void* sub_141319890(void* self /* src: GUESS (medium) */, void* pending /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_197b0(self, 0x3000000000000ULL, pending);
    return self;
}
