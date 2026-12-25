// name: bnet::MakeErrorResult_0003000000000000_14131f920  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_14131f920: forwards (a1, 0x3000000000000, a2) to sub_14131f0b0 and returns a1.
extern "C" void* bnet_MakeOperation_AndQueueCallback_1f0b0(void* a1, unsigned long long flags, void* a2);  // 14131f0b0

extern "C" void* sub_14131f920(void* a1, void* a2) {
    bnet_MakeOperation_AndQueueCallback_1f0b0(a1, 0x3000000000000ULL, a2);
    return a1;
}
