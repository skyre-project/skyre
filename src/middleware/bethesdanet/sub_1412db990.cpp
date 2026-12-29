// name: bnet::MakeErrorResult_0003000000000000_1412db990  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db990: forwards (a1, 0x3000000000000, a2) to sub_1412db3c0 and returns a1.
extern "C" void bnet_FailOperation_9C0(void* self, unsigned long long k, void* a2);  // 1412db3c0

extern "C" void* sub_1412db990(void* a1, void* a2) {
    bnet_FailOperation_9C0(a1, 0x3000000000000ULL, a2);
    return a1;
}
