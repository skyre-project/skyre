// name: bnet::JsonValue::GetDouble  // src: GUESS (confidence: medium) (double accessor; loads **a1, calls bnet::JsonNode::ReadFloat with &out, returns out (0.0 default))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14142aa50: double accessor; loads **a1, calls sub_1413e66e0 with &out, returns out (0.0 default).
extern "C" void bnet_JsonNode_ReadFloat(void*, void*, double*);  // 1413e66e0

extern "C" double sub_14142aa50(void** context /* src: GUESS (high) */, void* str /* src: GUESS (medium) */) {
    void** nodePtr = (void**)*context;
    double result = 0.0;
    bnet_JsonNode_ReadFloat(*nodePtr, str, &result);
    return result;
}
