// name: bnet::MakeErrorResult_0003000000000000_1412db780  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db780: forwards (a1, 0x3000000000000, a2) to sub_1412daa20 and returns a1.
extern "C" void bnet_client_MakeErrorResult_daa20(void*, unsigned long long, void*);  // 1412daa20

extern "C" void* sub_1412db780(void* a1, void* callback /* src: GUESS (medium) */) {
    bnet_client_MakeErrorResult_daa20(a1, 0x3000000000000ULL, callback);
    return a1;
}
