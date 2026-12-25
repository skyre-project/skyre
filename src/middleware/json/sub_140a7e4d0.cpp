// name: std::_Tree<Json::Value::CZString,Json::Value>::_Buyheadnode  // src: GUESS (confidence: high) (allocate 0x58-byte node, self-link slots at +0/+8/+0x10, set word +0x18 = 0x101)
// sub_140a7e4d0: allocate 0x58-byte node, self-link slots at +0/+8/+0x10, set word +0x18 = 0x101.
#include "types/JsonNode.h"
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0

extern "C" JsonNode* sub_140a7e4d0() {
    JsonNode* result;
    try {
        result = (JsonNode*)MemoryManager_Allocate_0b9f0(0x58);
        result->child = result;
        result->sibling = result;
        result->parent = result;
        result->valueType = 0x101;
    } catch (...) {
        throw;
    }
    return result;
}
