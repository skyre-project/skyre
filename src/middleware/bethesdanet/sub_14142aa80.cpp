// name: bnet::JsonValue::GetInt_14142aa80  // src: GUESS (confidence: medium) (reads a member as a 32-bit number, 0 when it is not there)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

extern "C" void bnet_JsonNode_ReadInt(void* a, long long b, int* out);  // 1413e67c0

extern "C" long long sub_14142aa80(long long** context /* src: GUESS (high) */, long long key /* src: GUESS (high) */) {
    long long* nodePtr = *context;
    int result = 0;
    bnet_JsonNode_ReadInt((void*)*nodePtr, key, &result);
    return result;
}
