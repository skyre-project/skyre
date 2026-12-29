// name: bnet::MakeErrorResult_0003000000000000_141310a50  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
extern "C" void bnet_client_MakeErrorResult_10790(void*, unsigned long long, void*);  // 141310790

// Constructs/initialises object a1 via sub_141310790 with tag 0x3000000000000; returns a1.
extern "C" void* sub_141310a50(void* a1, void* callback /* src: GUESS (medium) */) {
    bnet_client_MakeErrorResult_10790(a1, 0x3000000000000ULL, callback);
    return a1;
}
