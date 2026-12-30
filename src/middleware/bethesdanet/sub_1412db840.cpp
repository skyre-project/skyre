// name: bnet::MakeErrorResult_0003000000000000_1412db840  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db840: forwards (a1, 0x3000000000000, a2) to sub_1412dad90 and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_dad90(void* a1, unsigned long long k, void* a2);  // 1412dad90

extern "C" void* sub_1412db840(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_dad90(dest, 0x3000000000000ULL, callback);
    return dest;
}
