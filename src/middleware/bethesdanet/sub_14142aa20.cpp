// name: bnet::JsonValue::GetInt_14142aa20  // src: GUESS (confidence: medium) (double-deref a1, call bnet::JsonNode::ReadInt with a2 and a local out-int, return it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14142aa20: double-deref a1, call sub_1413e67c0 with a2 and a local out-int, return it.
extern "C" void bnet_JsonNode_ReadInt(void* a, long long b, int* c);  // 1413e67c0
extern "C" unsigned int sub_14142aa20(long long** context /* src: GUESS (high) */, long long key /* src: GUESS (high) */) {
    long long* nodePtr = *context;
    unsigned int result = 0;
    bnet_JsonNode_ReadInt((void*)*nodePtr, key, (int*)&result);
    return result;
}
