// name: bnet::MakeErrorResult_0003000000000000_1413d87c0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1413d87c0: forwards (a1, 0x3000000000000, a2) to sub_1413d8600 and returns a1.
extern "C" void* bnet_MakeOperation_AndQueueCallback_d8600(void*, long long, void*);  // 1413d8600

extern "C" void* sub_1413d87c0(void* a1, void* a2) {
    bnet_MakeOperation_AndQueueCallback_d8600(a1, 0x3000000000000LL, a2);
    return a1;
}
