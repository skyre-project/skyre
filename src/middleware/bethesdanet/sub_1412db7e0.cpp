// name: bnet::MakeErrorResult_0003000000000000_1412db7e0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db7e0: calls sub_1412dac30(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_dac30(void* self, unsigned long long flags, void* a2);  // 1412dac30

extern "C" void* sub_1412db7e0(void* a1, void* a2) {
    bnet_MakeOperation_AndQueueCallback_dac30(a1, 0x3000000000000ULL, a2);
    return a1;
}
