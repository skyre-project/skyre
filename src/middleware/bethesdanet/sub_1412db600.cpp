// name: bnet::MakeErrorResult_0003000000000000_1412db600  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db600: forwards (a1, 0x3000000000000, a2) to sub_1412da340 and returns a1.
extern "C" void bnet_FailOperation_8A0(void*, unsigned long long, void*);  // 1412da340

extern "C" long long sub_1412db600(long long a1, void* a2) {
    bnet_FailOperation_8A0((void*)a1, 0x3000000000000ULL, a2);
    return a1;
}
