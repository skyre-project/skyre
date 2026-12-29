// name: bnet::JsonNode::ReadNumberText  // src: GUESS (confidence: medium) (zero 16-byte local, call bnet::JsonNode::Find(a1,a2,&local,4), copy local to *a3, return result)
// sub_1413e6ff0: zero 16-byte local, call sub_1413e6db0(a1,a2,&local,4), copy local to *a3, return result
extern "C" long long bnet_JsonNode_Find(long long json, void* str, void* text, int n);  // 1413e6db0

extern "C" long long sub_1413e6ff0(long long json /* src: GUESS (medium) */, void* str /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    long long v[2];
    v[0] = 0;
    v[1] = 0;
    long long r = bnet_JsonNode_Find(json, str, v, 4);
    out[0] = v[0];
    out[1] = v[1];
    return r;
}
