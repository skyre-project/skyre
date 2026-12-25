// name: bnet::MakeErrorResult_0003000000000000_1412db870  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// Forwards (a1, 0x3000000000000, a2) to sub_1412dae40 and returns a1.
extern "C" void* bnet_MakeOperation_AndQueueCallback_dae40(void* a1, unsigned long long c, void* a2);  // 1412dae40

extern "C" void* sub_1412db870(void* a1, void* a2) {
    bnet_MakeOperation_AndQueueCallback_dae40(a1, 0x3000000000000ULL, a2);
    return a1;
}
