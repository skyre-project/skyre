// name: bnet::MakeErrorResult_0003000000000000_1412db960  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db960: forwards (this, 0x3000000000000, arg) to sub_1412db310 and returns this.
extern "C" void bnet_FailOperation_C8(void* self, unsigned long long flags, void* arg);  // 1412db310

extern "C" void* sub_1412db960(void* dest /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_FailOperation_C8(dest, 0x3000000000000ULL, callback);
    return dest;
}
