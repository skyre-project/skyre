// name: MemoryManager::SetAllocationName  // src: GUESS (confidence: low) (locks list at +0x10, walks nodes by key at +0x30, assigns string at +0x20 via sub_14010d710)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1405f7450_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7450_node {
    unsigned char _pad_0[0x30];
    long long key;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    long long next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7450_node) == 0x50, "Struct_1405f7450_node layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

namespace {
struct CSGuard {
    CRITICAL_SECTION* cs;
    explicit CSGuard(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
    ~CSGuard() {
        if (cs) LeaveCriticalSection(cs);
    }
};
}

// Locked list lookup by key under the critical section at list+0x10; calls sub_14010d710 on the matching node's +0x20 field.
extern "C" void sub_1405f7450(long long* list /* src: GUESS (medium) */, s64 key /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    CSGuard g((CRITICAL_SECTION*)(list + 2));
    Struct_1405f7450_node* node = (Struct_1405f7450_node*)*list;  // src: GUESS (medium)
    if (node) {
        // walk the chain (next at +0x48) until the node whose key at +0x30 matches
        while (node->key != key) {
            node = (Struct_1405f7450_node*)node->next;
            if (!node) return;
        }
        BSString_Set_0d710((BSStr*)((long long)node + 0x20), text, 0);
    }
}
