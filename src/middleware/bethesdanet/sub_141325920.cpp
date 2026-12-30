// name: bnet::MakeErrorResult_0003000000000000_141325920  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_141325920: calls sub_141325790(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_client_MakeErrorResult_25790(void* result, unsigned long long tag, void* callback);  // 141325790

extern "C" void* sub_141325920(void* self /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_client_MakeErrorResult_25790(self, 0x3000000000000ULL, callback);
    return self;
}
