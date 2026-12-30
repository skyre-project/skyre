// name: bnet::JsonValue::GetElements  // src: GUESS (confidence: medium) (calls bnet::JsonNode::ReadElements(*a1) and returns a2 unchanged)
// sub_141429e60: calls sub_141429e80(*a1) and returns a2 unchanged.
extern "C" char* bnet_JsonNode_ReadElements(void* p, long long out, long long path);  // 141429e80

extern "C" long long sub_141429e60(void** context /* src: GUESS (low) */, long long out /* src: GUESS (low) */, long long path /* src: GUESS (medium) */) {
    bnet_JsonNode_ReadElements(*context, out, path);  // retail forwards rdx/r8
    return out;
}
