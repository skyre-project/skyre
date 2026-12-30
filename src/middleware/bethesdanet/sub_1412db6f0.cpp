// name: bnet::MakeErrorResult_0003000000000000_1412db6f0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db6f0: calls sub_1412da810(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_da810(void* a1, unsigned long long k, void* a2);  // 1412da810

extern "C" void* sub_1412db6f0(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_da810(dest, 0x3000000000000ULL, callback);
    return dest;
}
