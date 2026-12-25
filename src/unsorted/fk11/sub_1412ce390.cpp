// name: FindNodeByName  // src: GUESS (confidence: medium) (walks next-linked list, strcmp on name at +0x0, returns first match or null)
// sub_1412ce390: searches a singly-linked list (next at +0x18) for a node whose string at +0x0 matches key
#include <string.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b58020[];

namespace {
struct ListNode {
    const char* name;
    void* pad08;
    void* pad10;
    ListNode* next;
};
}

extern "C" ListNode* sub_1412ce390(const char* key, ListNode* head) {
    for (ListNode* cur = head; cur; cur = cur->next) {
        const char* s = cur->name ? cur->name : str_Empty_19;
        if (strcmp(s, key) == 0)
            return cur;
    }
    return nullptr;
}
