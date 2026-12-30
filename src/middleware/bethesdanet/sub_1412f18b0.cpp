// name: bnet::MakeErrorResult_0003000000000000_1412f18b0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// Forwards (a1, 0x3000000000000, a2) to sub_1412f1770 and returns a1.
extern "C" void sub_1412f1770(void*, unsigned long long, void*);

extern "C" void* sub_1412f18b0(void* self /* src: GUESS (medium) */, void* pending /* src: GUESS (medium) */) {
    sub_1412f1770(self, 0x3000000000000ULL, pending);
    return self;
}
