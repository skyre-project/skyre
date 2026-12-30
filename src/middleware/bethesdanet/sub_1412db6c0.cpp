// name: bnet::MakeErrorResult_0003000000000000_1412db6c0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db6c0: calls sub_1412da600(a1, 0x3000000000000, a2) and returns a1.
extern "C" void bnet_MakeOperation_AndQueueCallback_da600(void* self, unsigned long long k, void* rec);  // 1412da600

extern "C" void* sub_1412db6c0(void* dest /* src: GUESS (medium) */, void* rec /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_da600(dest, 0x3000000000000ULL, rec);
    return dest;
}
