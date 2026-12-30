// name: bnet::MakeErrorResult_0003000000000000_1413d87c0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1413d87c0: forwards (a1, 0x3000000000000, a2) to sub_1413d8600 and returns a1.
extern "C" void* bnet_MakeOperation_AndQueueCallback_d8600(void*, long long, void*);  // 1413d8600

extern "C" void* sub_1413d87c0(void* self /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeOperation_AndQueueCallback_d8600(self, 0x3000000000000LL, callback);
    return self;
}
