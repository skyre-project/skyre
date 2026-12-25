// name: bnet::MakeErrorResult_0003000000000000_14131f980  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_14131f980: calls sub_14131f370(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_1f370(void*, unsigned long long, void*);  // 14131f370

extern "C" void* sub_14131f980(void* a1, void* a2) {
    bnet_MakeOperation_AndQueueCallback_1f370(a1, 0x3000000000000ULL, a2);
    return a1;
}
