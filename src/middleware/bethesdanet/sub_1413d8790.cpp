// name: bnet::MakeErrorResult_0003000000000000_1413d8790  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1413d8790: calls sub_1413d8550(a1, 0x3000000000000, a2) and returns a1
extern "C" void bnet_MakeOperation_AndQueueCallback_d8550(void* a1, unsigned long long tag, void* a2);  // 1413d8550

extern "C" void* sub_1413d8790(void* self /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_d8550(self, 0x3000000000000ULL, callback);
    return self;
}
