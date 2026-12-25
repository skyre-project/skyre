// name: hkClass::getNumInterfaces  // src: FO4_PDB (hkClass::getNumInterfaces, Diaphora partial match (Local affinity, ratio 0.926), agrees with candidate rank 1)
// sub_140ab17b0: sum +0x14 field along +0x8 linked list
#include <stdint.h>

namespace {
struct Node {
    void* pad00;
    Node* next;
    uint32_t pad10;
    uint32_t val;
};
}

extern "C" uint32_t sub_140ab17b0(const Node* node) {
    const Node* cur = node->next;
    uint32_t sum = node->val;
    while (cur) {
        sum += cur->val;
        cur = cur->next;
    }
    return sum;
}
