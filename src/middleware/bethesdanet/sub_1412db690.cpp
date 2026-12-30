// name: bnet::MakeErrorResult_0003000000000000_1412db690  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db690: calls sub_1412da550(a1, 0x3000000000000, a2) and returns a1.
extern "C" void* bnet_client_MakeErrorResult_da550(void*, unsigned long long, void*);  // 1412da550

extern "C" void* sub_1412db690(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_client_MakeErrorResult_da550(dest, 0x3000000000000ULL, callback);
    return dest;
}
