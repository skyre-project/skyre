// name: bnet::Construct_FixedString::FixedString_14144fb70  // src: GUESS (confidence: medium) (calls FixedString::FixedString and returns the object)
// sub_14144fb70: calls sub_141452650(a1, a2) and returns a1 unchanged.
extern "C" void FixedString_ctor_52650(void* self, void* other);  // 141452650

extern "C" void* sub_14144fb70(void* dest /* src: GUESS (high) */, void* other /* src: GUESS (medium) */) {
    FixedString_ctor_52650(dest, other);
    return dest;
}
