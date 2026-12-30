// name: bnet::Construct_bnet::FixedString::FixedString  // src: GUESS (confidence: medium) (calls bnet::FixedString::FixedString and returns the object)
// sub_14133dcc0: calls sub_14133dac0(a1, a2) and returns a1.
extern "C" void bnet_FixedString_ctor_3dac0(void* self, long long text);  // 14133dac0

extern "C" void* sub_14133dcc0(void* self /* src: GUESS (high) */, long long text /* src: GUESS (medium) */) {
    bnet_FixedString_ctor_3dac0(self, text);
    return self;
}
