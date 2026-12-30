// name: bnet::MakeErrorResult_0003000000000000_1413d87f0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1413d87f0: calls sub_1413d86b0(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_client_MakeErrorResult_d86b0(void*, unsigned long long, void*);  // 1413d86b0

extern "C" void* sub_1413d87f0(void* self /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_client_MakeErrorResult_d86b0(self, 0x3000000000000ULL, callback);
    return self;
}
