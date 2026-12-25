// name: bnet::MakeErrorResult_0003000000000000_14131fa10  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// Forwards to sub_14131f580 with constant 0x3000000000000 and returns the first argument.
extern "C" void bnet_client_MakeErrorResult_1f580(void* a1, unsigned long long k, void* a2);  // 14131f580

extern "C" void* sub_14131fa10(void* a1, void* a2) {
    bnet_client_MakeErrorResult_1f580(a1, 0x3000000000000ULL, a2);
    return a1;
}
