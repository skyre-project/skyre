// name: bnet::JsonValue::GetBool  // src: GUESS (confidence: medium) (reads a member as true or false, false when it is not there)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void bnet_JsonNode_ReadBool(void* self, void* a2, unsigned char* out);  // 1413e6660

extern "C" unsigned int sub_14142aae0(void** a1, void* a2) {
    unsigned char result;
    void** nodePtr = (void**)*a1;
    result = 0;
    bnet_JsonNode_ReadBool(*nodePtr, a2, &result);
    return result;
}
