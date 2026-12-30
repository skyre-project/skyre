// name: bnet::MakeErrorResult_0003000000000000_141310a80  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_141310a80: forwards (a1, 0x3000000000000, a2) to sub_141310840 and returns a1.
extern "C" void bnet_client_MakeErrorResult_10840(void* result, unsigned long long tag, void* callback);  // 141310840

extern "C" void* sub_141310a80(void* self /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_client_MakeErrorResult_10840(self, 0x3000000000000ULL, callback);
    return self;
}
