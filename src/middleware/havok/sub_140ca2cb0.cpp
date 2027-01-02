// name: hkxNode::findDescendantByName  // src: HAVOK_SDK (similar code, object vote 0.849; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxNode * hkxNode::findDescendantByName(char const *)const)
// Searches all nodes below this one for a name; upper and lower case are the same.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_string_buf.h"
#include "types/hkxNode.h"

extern "C" int hkString_strCasecmp(const char* a, const char* b);  // 140aa5930: hkString::strCasecmp

extern "C" hkxNode* sub_140ca2cb0(const hkxNode* self, const char* name) {
    if (!name) return nullptr;
    for (int i = 0; i < self->children.size; ++i) {
        hkxNode* child = self->children.items[i];
        const char* childName = havok::Text(child->name);
        if (childName && hkString_strCasecmp(childName, name) == 0) return child;
        if (hkxNode* found = sub_140ca2cb0(child, name)) return found;
    }
    return nullptr;
}
