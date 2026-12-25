// name: bnet::Construct_FixedString::FixedString_14144fb70  // src: GUESS (confidence: medium) (calls FixedString::FixedString and returns the object)
// sub_14144fb70: calls sub_141452650(a1, a2) and returns a1 unchanged.
extern "C" void FixedString_ctor_52650(void* a1, void* a2);  // 141452650

extern "C" void* sub_14144fb70(void* a1, void* a2) {
    FixedString_ctor_52650(a1, a2);
    return a1;
}
