// name: bnet::MakeErrorResult_0003000000000000_141325950  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_141325950: calls sub_141325840(a1, 0x3000000000000, a2) and returns a1.
extern "C" void* bnet_FailOperation_25840(void* self, unsigned long long flags, void* a2);  // 141325840

extern "C" void* sub_141325950(void* self /* src: GUESS (high) */, void* source /* src: GUESS (high) */) {
    bnet_FailOperation_25840(self, 0x3000000000000ULL, source);
    return self;
}
