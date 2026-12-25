// name: bnet::MakeErrorResult_0003000000000000_1412db5d0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412db5d0: thin wrapper calling sub_1412da290(self, 0x3000000000000, h) and returning self.
struct Holder;
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290

extern "C" char* sub_1412db5d0(char* self, Holder* h) {
    bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x3000000000000LL, h);
    return self;
}
