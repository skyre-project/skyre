// name: bnet::BethesdaNetClientHandle::Make_Forward  // src: GUESS (confidence: medium) (forwards (a1..a5) to bnet::BethesdaNetClientHandle::Make and returns a1)
// sub_14141d320: forwards (a1..a5) to sub_141418850 and returns a1.
// retail passes rdx/r8/r9 through untouched (sub_141418850 forwards them as 64-bit): no int truncation.
extern "C" void bnet_BethesdaNetClientHandle_Make(void* a1, long long, long long, long long, long long a5);  // 141418850

extern "C" void* sub_14141d320(void* object /* src: GUESS (low) */, long long a2, long long a3, long long a4, long long a5) {
    bnet_BethesdaNetClientHandle_Make(object, a2, a3, a4, a5);
    return object;
}
