// name: MemoryManager::FindNodeIndexByKey  // src: GUESS (confidence: low) (locks embedded CRITICAL_SECTION, walks list via +0x48 comparing +0x30 key, returns dword or 0xFFFFFF)
// Locked linked-list lookup by key (+0x30); returns node dword at +0x0 or 0xFFFFFFFF.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1405f7b50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7b50_node {
    unsigned int requestId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x2C];
    long long key;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    long long next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7b50_node) == 0x50, "Struct_1405f7b50_node layout");
}

extern "C" unsigned int sub_1405f7b50(long long* list /* src: GUESS (medium) */, s64 key /* src: GUESS (medium) */) {
    CRITICAL_SECTION* lock = (CRITICAL_SECTION*)(list + 2);  // src: GUESS (medium) lock embedded at +0x10
    EnterCriticalSection(lock);
    Struct_1405f7b50_node* node = (Struct_1405f7b50_node*)*list;  // src: GUESS (medium) list head
    unsigned int result;  // src: GUESS (high) return value
    if (node) {
        while (node->key != key) {
            node = (Struct_1405f7b50_node*)node->next;  // src: GUESS (medium) next pointer
            if (!node)
                goto LABEL_4;
        }
        result = node->requestId;
    } else {
    LABEL_4:
        result = 0xFFFFFFFF;
    }
    if (lock)
        LeaveCriticalSection(lock);
    return result;
}
