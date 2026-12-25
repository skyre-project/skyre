// name: bnet::JsonValue::GetInt_14142aa20  // src: GUESS (confidence: medium) (double-deref a1, call bnet::JsonNode::ReadInt with a2 and a local out-int, return it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14142aa20: double-deref a1, call sub_1413e67c0 with a2 and a local out-int, return it.
extern "C" void bnet_JsonNode_ReadInt(void* a, long long b, int* c);  // 1413e67c0
extern "C" unsigned int sub_14142aa20(long long** a1, long long a2) {
    long long* nodePtr = *a1;
    unsigned int result = 0;
    bnet_JsonNode_ReadInt((void*)*nodePtr, a2, (int*)&result);
    return result;
}
