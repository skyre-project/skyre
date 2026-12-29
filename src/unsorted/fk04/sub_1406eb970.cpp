// name: BSSimpleList_SortByKeyAscending  // src: GUESS (confidence: medium) (bubble-style sort of list at this+0x60 by item key at +0x14; owning class unclear)
// sub_1406eb970: sorts the BSSimpleList at this+0x60 by item field +0x14 ascending
#include "types/AIProcess.h"
#include <stdint.h>

namespace {
struct Item {
    char pad[0x14];
    int key;
};

struct Node {
    Item* item;
    Node* next;
};
}  // namespace

extern "C" void sub_1406eb970(AIProcess* owner /* src: GUESS (low) */) {
    Node* head = reinterpret_cast<Node*>((char*)&owner->objects);
    if (!head)
        return;

    unsigned int count = 0;
    for (Node* p = head; p; p = p->next) {
        if (p->item)
            ++count;
    }

    bool swapped = true;
    for (; count != 0; --count) {
        if (!swapped)
            break;
        swapped = false;
        for (Node* cur = head; cur; cur = cur->next) {
            Item* curItem = cur->item;
            Item* headItem = head->item;
            if (headItem->key > curItem->key) {
                head->item = curItem;
                swapped = true;
                cur->item = headItem;
            }
        }
        head = head->next;
    }
}
