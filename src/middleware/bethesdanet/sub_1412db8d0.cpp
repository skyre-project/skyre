// name: bnet::MakeErrorResult_0003000000000000_1412db8d0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db8d0: forwards (a1, 0x3000000000000, a2) to sub_1412dafa0 and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_dafa0(void* a1, long long flags, void* a2);  // 1412dafa0

extern "C" long long sub_1412db8d0(long long dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_dafa0((void*)dest, 0x3000000000000LL, callback);
    return dest;
}
