// name: bnet::MakeErrorResult_0003000000000000_14131fad0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_14131fad0: forwards (a1, 0x3000000000000, a2) to sub_14131f840 and returns a1.
extern "C" void bnet_MakeErrorResult_AndQueueCallback_1f840(void* a1, long long k, void* callback);  // 14131f840

extern "C" void* sub_14131fad0(void* self /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_MakeErrorResult_AndQueueCallback_1f840(self, 0x3000000000000LL, callback);
    return self;
}
