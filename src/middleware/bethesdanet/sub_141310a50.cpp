// name: bnet::MakeErrorResult_0003000000000000_141310a50  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
extern "C" void bnet_client_MakeErrorResult_10790(void*, unsigned long long, void*);  // 141310790

// Constructs/initialises object self via sub_141310790 with tag 0x3000000000000; returns self.
extern "C" void* sub_141310a50(void* self /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    bnet_client_MakeErrorResult_10790(self, 0x3000000000000ULL, callback);
    return self;
}
