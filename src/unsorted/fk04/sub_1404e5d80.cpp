// name: BucketQueue::Insert  // src: GUESS (confidence: medium) (bins node by f+g cost into 20 buckets, keeps each sorted, called from StartSearch)
// sub_1404e5d80: insert pathfinding node into 19-bucket priority table ordered by f+g cost
#include <stdint.h>

namespace {
struct Node {
    float g;
    float h;
    char pad08[0x40];
    Node** prevNext;
    Node* next;
};

struct BucketTable {
    float maxCost;
    uint32_t pad04;
    Node* buckets[20];
};
}  // namespace

extern "C" void sub_1404e5d80(BucketTable* table, Node* node) {
    float cost = node->h + node->g;
    uint32_t idx;
    if (cost >= table->maxCost) {
        idx = 19;
    } else {
        idx = (uint32_t)((cost * 19.0f) / table->maxCost);
    }

    Node** slot = &table->buckets[idx];
    Node* cur = *slot;
    if (cur) {
        Node* iter = cur;
        do {
            cur = iter;
            if (iter->h + iter->g >= cost) {
                break;
            }
            cur = iter->next;
            slot = &iter->next;
            iter = cur;
        } while (cur);

        if (cur) {
            cur->prevNext = &node->next;
            cur = *slot;
        }
    }

    node->next = cur;
    node->prevNext = slot;
    *slot = node;
}
