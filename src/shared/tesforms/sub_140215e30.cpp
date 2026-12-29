// name: ClearGlobalNodeList  // src: GUESS (confidence: low) (walks and deletes every node of global list DAT_1421a3f00, then zeroes its count DAT_1421a3ef8)
// sub_140215e30: frees the linked list at DAT_1421a3f00 and resets DAT_1421a3ef8
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* BSSimpleList_ClearWithCallback(char* list, void* (*callback)(void*, void*), void* callbackArg);  // 1402166e0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {
struct ListNode {
    uint64_t f0;
    ListNode* next;

    __forceinline ~ListNode() {
        BSSimpleList_ClearWithCallback((char*)this, nullptr, nullptr);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}

extern "C" ListNode* DAT_1421a3f00;
extern "C" uint32_t DAT_1421a3ef8;

extern "C" void sub_140215e30() {
    ListNode* node = g_pListNode;  // src: GUESS (medium) walks the list head
    while (node) {
        ListNode* next = node->next;
        node->next = nullptr;
        delete g_pListNode;
        g_pListNode = next;
        node = next;
    }
    g_TESForm_InitializeWithItems_data = 0;
}
