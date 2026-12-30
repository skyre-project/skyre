// name: bnet::JsonValue::GetUInt64  // src: GUESS (confidence: medium) (loads **a1, calls bnet::JsonNode::ReadUInt64(*v2, a2, &out), returns out)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14142aab0: loads **a1, calls sub_1413e7330(*v2, a2, &out), returns out.
extern "C" void bnet_JsonNode_ReadUInt64(long long, unsigned char*, unsigned long long*);  // 1413e7330

extern "C" unsigned long long sub_14142aab0(long long** context /* src: GUESS (high) */, unsigned char* str /* src: GUESS (medium) */) {
    long long* nodePtr = *context;
    unsigned long long result = 0;
    bnet_JsonNode_ReadUInt64(*nodePtr, str, &result);
    return result;
}
