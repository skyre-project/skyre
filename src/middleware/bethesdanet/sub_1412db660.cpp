// name: bnet::MakeErrorResult_0003000000000000_1412db660  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db660: calls sub_1412da4a0(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_da4a0(void*, unsigned long long, void*);  // 1412da4a0

extern "C" void* sub_1412db660(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_da4a0(dest, 0x3000000000000ULL, callback);
    return dest;
}
