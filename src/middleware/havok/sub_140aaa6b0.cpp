// name: hkSingletonInitNode::findByName  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkSingletonInitNode * hkSingletonInitNode::findByName(char const *))
// sub_140aaa6b0: walk list (next at +0x10); return first node whose key is 0 or matches sub_140aa58f0, else null

namespace {
// Struct_140aaa6b0_a1: the hkSingletonInitNode list node (no class header); fields as this function accesses them, size is the known prefix
struct Struct_140aaa6b0_a1 {
    const char* name;  // 00  src: HAVOK_SDK (hkSingletonInitNode::m_name)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: HAVOK_SDK (hkSingletonInitNode::m_next)
};
static_assert(sizeof(Struct_140aaa6b0_a1) == 0x18, "Struct_140aaa6b0_a1 layout");
}
extern "C" int hkString_strCmp(const char* a, const char* b);  // 140aa58f0

extern "C" long long* sub_140aaa6b0(Struct_140aaa6b0_a1* node /* src: GUESS (high) */, const char* name /* name src: FO4_PDB */) {
    while (!node->name || hkString_strCmp(name, node->name)) {
        node = (Struct_140aaa6b0_a1*)node->next;
        if (!node)
            return nullptr;
    }
    return (long long*)node;
}
