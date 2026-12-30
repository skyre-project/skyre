// name: bnet::MakeErrorResult_0003000000000000_1413d8760  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1413d8760: calls sub_1413d84a0(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_d84a0(void* a1, unsigned long long k, void* a2);  // 1413d84a0

extern "C" void* sub_1413d8760(void* self /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_d84a0(self, 0x3000000000000ULL, callback);
    return self;
}
