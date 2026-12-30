// name: bnet::JsonNode::ReadBool  // src: GUESS (confidence: high) (fetch a 5-arg string value via bnet::JsonNode::Find; set *a3 = (value == "true"); return status)
// sub_1413e6660: fetch a 5-arg string value via sub_1413e6db0; set *a3 = (value == "true"); return status.
#include <stddef.h>

extern "C" int bnet_JsonNode_Find(void* json, void* str, void** out, int n);  // 1413e6db0
extern "C" size_t bnet_StringLength(const char* s);  // 14128eb90
extern "C" void bnet_MemCompare();  // 14128ec60

extern "C" int sub_1413e6660(void* json /* src: GUESS (medium) */, void* str /* src: GUESS (medium) */, unsigned char* isTrue /* src: GUESS (medium) */) {
    void* slots[2];
    slots[0] = 0;
    slots[1] = 0;
    int r = bnet_JsonNode_Find(json, str, &slots[0], 5);
    if (r == 0) {
        size_t n = bnet_StringLength("true");
        if ((size_t)slots[1] == n &&
            ((int (*)(void*, const char*, size_t))bnet_MemCompare)(slots[0], "true", (size_t)slots[1]) == 0) {
            *isTrue = 1;
            return 0;
        }
        *isTrue = 0;
        return 0;
    }
    return r;
}
