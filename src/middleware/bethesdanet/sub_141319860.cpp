// name: bnet::MakeErrorResult_0003000000000000_141319860  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_141319860: forwards (a1, 0x3000000000000, a2) to sub_141319700 and returns a1.
extern "C" void bnet_client_MakeErrorResult_19700(void* result, long long tag, void* callback);  // 141319700

extern "C" void* sub_141319860(void* a1, void* callback /* src: GUESS (medium) */) {
    bnet_client_MakeErrorResult_19700(a1, 0x3000000000000LL, callback);
    return a1;
}
