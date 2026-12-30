// name: bnet::MakeErrorResult_0003000000000000_1412db9f0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db9f0: calls sub_1412db520(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeErrorResult_AndQueueCallback_db520(void* a1, unsigned long long k, void* a2);  // 1412db520

extern "C" void* sub_1412db9f0(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeErrorResult_AndQueueCallback_db520(dest, 0x3000000000000ULL, callback);
    return dest;
}
