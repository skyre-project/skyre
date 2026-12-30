// name: bnet::MakeErrorResult_0003000000000000_1412db630  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db630: forwards (a1, 0x3000000000000, a2) to sub_1412da3f0 and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_da3f0(void*, unsigned long long, void*);  // 1412da3f0

extern "C" void* sub_1412db630(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_da3f0(dest, 0x3000000000000ULL, callback);
    return dest;
}
