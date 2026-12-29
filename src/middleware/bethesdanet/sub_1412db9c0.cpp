// name: bnet::MakeErrorResult_0003000000000000_1412db9c0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db9c0: forwards (a1, 0x3000000000000, a2) to sub_1412db470 and returns a1.
extern "C" void bnet_FailOperation_670_db470(void* result, unsigned long long mask, void* callback);  // 1412db470

extern "C" void* sub_1412db9c0(void* a1, void* callback /* src: GUESS (medium) */) {
    bnet_FailOperation_670_db470(a1, 0x3000000000000ULL, callback);
    return a1;
}
