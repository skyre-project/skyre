// name: bnet::MakeErrorResult_0003000000000000_1412db810  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db810: forwards (a1, 0x3000000000000, a2) to sub_1412dace0 and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_dace0(void* a1, long long k, void* a2);  // 1412dace0

extern "C" void* sub_1412db810(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_dace0(dest, 0x3000000000000LL, callback);
    return dest;
}
