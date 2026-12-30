// name: bnet::MakeErrorResult_0003000000000000_1412db990  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db990: forwards (a1, 0x3000000000000, a2) to sub_1412db3c0 and returns a1.
extern "C" void bnet_FailOperation_9C0(void* self, unsigned long long k, void* callback);  // 1412db3c0

extern "C" void* sub_1412db990(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_FailOperation_9C0(dest, 0x3000000000000ULL, callback);
    return dest;
}
