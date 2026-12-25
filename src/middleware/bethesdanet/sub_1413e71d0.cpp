// name: bnet::JsonNode::ReadStringView  // src: GUESS (confidence: medium) (wrapper: zero a 16-byte local result, fill it via bnet::JsonNode::Find(a, b, &tmp, 3), copy out to param_3[0..1])
// sub_1413e71d0 -- wrapper: zero a 16-byte local result, fill it via sub_1413e6db0(a, b, &tmp, 3), copy out to param_3[0..1]
extern "C" int bnet_JsonNode_Find(void*, void*, unsigned long long*, int);  // 1413e6db0
extern "C" int sub_1413e71d0(void* a, void* b, unsigned long long* out) {
    unsigned long long tmp[2] = {0, 0};
    int r = bnet_JsonNode_Find(a, b, tmp, 3);
    out[0] = tmp[0];
    out[1] = tmp[1];
    return r;
}
