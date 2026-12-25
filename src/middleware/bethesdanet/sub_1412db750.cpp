// name: bnet::MakeErrorResult_0003000000000000_1412db750  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db750: forwards (a1, 0x3000000000000, a2) to sub_1412da970 and returns a1
extern "C" void bnet_MakeOperation_AndQueueCallback_da970(long long, unsigned long long, void*);  // 1412da970

extern "C" long long sub_1412db750(long long a1, void* a2) {
    bnet_MakeOperation_AndQueueCallback_da970(a1, 0x3000000000000ULL, a2);
    return a1;
}
