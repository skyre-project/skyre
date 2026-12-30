// name: bnet::JsonNode::ReadFixedString  // src: GUESS (confidence: high) (calls bnet::JsonNode::Find for a (ptr,len) pair; on success resets a3 fields and calls FixedString::Append)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413e7030: calls sub_1413e6db0 for a (ptr,len) pair; on success resets a3 fields and calls sub_1413bae20.
#include <windows.h>

namespace {
// Struct_1413e7030_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e7030_a3 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e7030_a3) == 0x28, "Struct_1413e7030_a3 layout");
}

extern "C" int bnet_JsonNode_Find(void* json, void* str, unsigned long long* out, int flag);  // 1413e6db0
extern "C" void FixedString_Append_bae20(unsigned long long* self, const char* text, unsigned long long length);  // 1413bae20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1413e7030(void* object /* src: GUESS (low) */, void* str /* src: GUESS (medium) */, Struct_1413e7030_a3* dest /* src: GUESS (medium) */) {
    unsigned long long out[2] = {0, 0};
    int r = bnet_JsonNode_Find(object, str, out, 1);
    if (r == 0) {
        unsigned long long stringStart = out[0];
        unsigned long long length = out[1];
        ((unsigned long long*)dest)[3] = 0;
        *(unsigned char*)&dest->inlineBuffer = r;
        ((unsigned long long*)dest)[1] = ((unsigned long long*)dest)[0];
        FixedString_Append_bae20((unsigned long long*)dest, (const char*)stringStart, length);
        return 0;
    }
    return r;
}
