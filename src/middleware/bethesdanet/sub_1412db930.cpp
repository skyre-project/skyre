// name: bnet::MakeErrorResult_0003000000000000_1412db930  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db930: forwards (a1, 0x3000000000000, a2) to sub_1412db260 and returns a1.
extern "C" void bnet_FailOperation_670_db260(void* self, unsigned long long k, void* callback);  // 1412db260

extern "C" void* sub_1412db930(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_FailOperation_670_db260(dest, 0x3000000000000ULL, callback);
    return dest;
}
