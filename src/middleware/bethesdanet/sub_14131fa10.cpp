// name: bnet::MakeErrorResult_0003000000000000_14131fa10  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// Forwards to sub_14131f580 with constant 0x3000000000000 and returns the first argument.
extern "C" void bnet_client_MakeErrorResult_1f580(void* result, unsigned long long k, void* callback);  // 14131f580

extern "C" void* sub_14131fa10(void* self /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_client_MakeErrorResult_1f580(self, 0x3000000000000ULL, callback);
    return self;
}
