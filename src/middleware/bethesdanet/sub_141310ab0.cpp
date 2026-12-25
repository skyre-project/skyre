// name: bnet::MakeErrorResult_0003000000000000_141310ab0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_141310ab0: forwards (this, 0x3000000000000, src) to sub_1413108f0 and returns this.
extern "C" void bnet_MakeOperation_AndQueueCallback_108f0(void* self, unsigned long long tag, void* src);  // 1413108f0

extern "C" unsigned long long* sub_141310ab0(unsigned long long* a1, unsigned long long* a2) {
    bnet_MakeOperation_AndQueueCallback_108f0(a1, 0x3000000000000ULL, a2);
    return a1;
}
