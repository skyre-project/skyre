// name: bnet::BethesdaNetClientHandle::Make_Forward  // src: GUESS (confidence: medium) (forwards (a1..a5) to bnet::BethesdaNetClientHandle::Make and returns a1)
// sub_14141d320: forwards (a1..a5) to sub_141418850 and returns a1.
// retail passes rdx/r8/r9 through untouched (sub_141418850 forwards them as 64-bit): no int truncation.
extern "C" void bnet_BethesdaNetClientHandle_Make(void* self, long long, long long, long long, long long a5);  // 141418850

extern "C" void* sub_14141d320(void* object /* src: GUESS (low) */, long long options /* src: GUESS (low) */, long long sink /* src: GUESS (medium) */, long long a4, long long callback /* src: GUESS (low) */) {
    bnet_BethesdaNetClientHandle_Make(object, options, sink, a4, callback);
    return object;
}
