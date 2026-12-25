// name: SortSimpleListByKey  // src: GUESS (confidence: medium) (bubble-style sort of list at this+0x60 by item int key at +0x20)
// sub_1406eb8f0: sort BSSimpleList at this+0x60 by int key at item+0x20
#include "types/AIProcess.h"
#include <stdint.h>

namespace {
struct ListItem {
    char pad[0x20];
    int key;
};

struct ListNode {
    ListItem* item;
    ListNode* next;
};
}

extern "C" void sub_1406eb8f0(AIProcess* self) {
    ListNode* head = (ListNode*)&self->objects;
    if (!head)
        return;

    unsigned int count = 0;
    for (ListNode* cur = head; cur; cur = cur->next) {
        if (cur->item)
            ++count;
    }

    bool swapped = true;
    if (count) {
        do {
            if (!swapped)
                break;
            swapped = false;
            for (ListNode* i = head; i; i = i->next) {
                ListItem* a = i->item;
                ListItem* b = head->item;
                if (b->key > a->key) {
                    head->item = a;
                    swapped = true;
                    i->item = b;
                }
            }
            head = head->next;
            --count;
        } while (count);
    }
}
