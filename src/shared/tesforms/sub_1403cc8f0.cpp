// name: InsertNodeByPriority  // src: GUESS (confidence: medium) (looks up a type priority from a table, then links the node before the first lower-or-equal-priority )
// sub_1403cc8f0: initialize and priority-insert a doubly-linked node
#include "types/TESForm.h"
#include <stdint.h>

namespace {
struct PriorityNode {
    int type;
    int priority;
    PriorityNode* prev;
    PriorityNode* next;
};

__forceinline unsigned char GetTypePriority(unsigned char* table, int type) {
    if ((unsigned int)(type - 6) <= 0x11) {
        return table[type + 0x50];
    }
    if (type == 0x18) {
        return table[0x70];
    }
    if (type == 0x1A) {
        return table[0x72];
    }
    if (type == 0x19) {
        return table[0x71];
    }
    return 0;
}
}  // namespace

extern "C" int sub_1403cc8f0(PriorityNode** head, PriorityNode* node, int type, TESForm* table) {
    node->type = type;
    node->priority = table ? (int)GetTypePriority((unsigned char*)table, type) : 0;

    PriorityNode* curr = *head;
    if (!curr) {
        node->next = 0;
        node->prev = 0;
        *head = node;
        return node->priority;
    }

    // list is ordered by priority; insert before the first node with priority <= ours
    bool searching = true;
    PriorityNode* last = 0;
    PriorityNode* next = 0;
    do {
        if (!searching)
            break;
        last = curr;
        next = curr->next;
        if (curr->priority <= node->priority) {
            if (curr == *head)
                *head = node;
            node->prev = curr->prev;
            node->next = curr;
            if (curr->prev)
                curr->prev->next = node;
            curr->prev = node;
            searching = false;
        }
        curr = next;
    } while (next);

    if (searching && last) {
        last->next = node;
        node->prev = last;
        node->next = next;
    }
    return node->priority;
}
