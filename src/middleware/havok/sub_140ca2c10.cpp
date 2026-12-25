// name: hkxNode::findChildByName  // src: HAVOK_SDK (between matched neighbours of the same object 0.942; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxNode * hkxNode::findChildByName(char const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ca2c10: scan a1's entry array; return first entry whose masked ptr fails sub_140aa5930(ptr, a2), else 0
#include "types/hkxNode.h"
extern "C" int hkString_strCasecmp(const char* a, const char* b);  // 140aa5930

extern "C" hkxNode* sub_140ca2c10(hkxNode* self, const char* childName) {
    if (!childName) return nullptr;
    int childIndex = 0;
    if (self->children.size <= 0) return nullptr;
    ptrdiff_t i = 0;
    hkxNode* result;
    for (;; i += 8) {
        result = *(hkxNode**)(i + (char*)self->children.data);
        if (((unsigned long long)result->name._data & 0xFFFFFFFFFFFFFFFEull) != 0 &&
            !hkString_strCasecmp((const char*)((unsigned long long)result->name._data & 0xFFFFFFFFFFFFFFFEull), childName)) {
            break;
        }
        if (++childIndex >= self->children.size) return nullptr;
    }
    return result;
}
