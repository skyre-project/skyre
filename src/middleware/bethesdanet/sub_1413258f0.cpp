// name: bnet::MakeErrorResult_0003000000000000_1413258f0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1413258f0: forwards (a1, 0x3000000000000, a2) to sub_1413256e0 and returns a1
extern "C" void bnet_MakeOperation_AndQueueCallback_256e0(void*, unsigned long long, void*);  // 1413256e0
extern "C" void* sub_1413258f0(void* a1, void* a2) {
    bnet_MakeOperation_AndQueueCallback_256e0(a1, 0x3000000000000ULL, a2);
    return a1;
}
