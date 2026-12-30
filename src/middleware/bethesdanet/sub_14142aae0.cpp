// name: bnet::JsonValue::GetBool  // src: GUESS (confidence: medium) (reads a member as true or false, false when it is not there)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void bnet_JsonNode_ReadBool(void* self, void* str, unsigned char* out);  // 1413e6660

extern "C" unsigned int sub_14142aae0(void** context /* src: GUESS (high) */, void* str /* src: GUESS (medium) */) {
    unsigned char result;
    void** nodePtr = (void**)*context;
    result = 0;
    bnet_JsonNode_ReadBool(*nodePtr, str, &result);
    return result;
}
