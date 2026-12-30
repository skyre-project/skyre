// name: bnet::MakeErrorResult_0003000000000000_1412db900  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// Forwards to sub_1412db050 with flag constant 0x3000000000000 and returns the first argument.
extern "C" void bnet_MakeOperation_AndQueueCallback_db050(void* self, long long flags, void* arg2);  // 1412db050

extern "C" void* sub_1412db900(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_db050(dest, 0x3000000000000LL, callback);
    return dest;
}
