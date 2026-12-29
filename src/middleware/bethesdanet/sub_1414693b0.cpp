// name: bnet::Construct_FixedString::FixedString_1414693b0  // src: GUESS (confidence: medium) (calls FixedString::FixedString and returns the object)
// sub_1414693b0: calls sub_141390280(a1, a2) and returns a1.
extern "C" void FixedString_ctor_90280(void* self, void* text);  // 141390280

extern "C" void* sub_1414693b0(void* a1, void* text /* src: GUESS (medium) */) {
    FixedString_ctor_90280(a1, text);
    return a1;
}
