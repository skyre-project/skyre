// name: bnet::MakeErrorResult_0003000000000000_1412db900  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// Forwards to sub_1412db050 with flag constant 0x3000000000000 and returns the first argument.
extern "C" void bnet_MakeOperation_AndQueueCallback_db050(void* self, long long flags, void* arg2);  // 1412db050

extern "C" void* sub_1412db900(void* a1, void* a2) {
    bnet_MakeOperation_AndQueueCallback_db050(a1, 0x3000000000000LL, a2);
    return a1;
}
