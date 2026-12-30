// name: Json::Value::Value  // src: FO4_PDB (order: between 140a7bad0 and 140a7bf80; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 76, here 76)
#include "types/JsonValueNode.h"
#include <stdint.h>
extern "C" void* Json_Value_duplicateAndPrefixStringValue(const char* s, unsigned long long len);  // 140a83e70
extern "C" JsonValueNode* sub_140a7be00(JsonValueNode* self, const char* s) {
    JsonValueNode* p = self;
    *(unsigned char*)&p->valueType = 4;
    p->valueType |= 0x100u;
    unsigned long long n = 0xFFFFFFFFFFFFFFFFull;
    p->child = 0;
    p->sibling = 0;
    p->parent = 0;
    do { ++n; } while (s[n]);
    p->payload = Json_Value_duplicateAndPrefixStringValue(s, n);
    return self;
}
