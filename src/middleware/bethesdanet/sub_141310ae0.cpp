// name: bnet::MakeErrorResult_0003000000000000_141310ae0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_141310ae0: forwards (a1, 0x3000000000000, a2) to sub_1413109a0 and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_109a0(void* self, unsigned long long mask, void* pending);  // 1413109a0

extern "C" void* sub_141310ae0(void* self /* src: GUESS (medium) */, void* pending /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_109a0(self, 0x3000000000000ULL, pending);
    return self;
}
