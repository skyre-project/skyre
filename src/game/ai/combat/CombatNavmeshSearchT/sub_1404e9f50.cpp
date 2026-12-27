// name: CombatNavmeshSearchT::PopOpenNode  // src: GUESS (confidence: medium) (pops head of 20-slot list at +0x78, publishes at +0x118/+0x120, spins on sub_1404ea080 with Sleep1)
// Pops the first non-empty node from the 20-slot list at +0x78, publishes it at +0x118/+0x120, then spins on sub_1404ea080 with periodic Sleep(1).
#include "types/CombatNavmeshSearch.h"
#include <windows.h>

namespace {
// Struct_1404e9f50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e9f50_node {
    unsigned char _pad_0[0x50];
    Struct_1404e9f50_node** prev;       // 50
    Struct_1404e9f50_node* next;        // 58
};
static_assert(sizeof(Struct_1404e9f50_node) == 0x60, "Struct_1404e9f50_node layout");
}

extern "C" bool CombatNavmeshSearchT_AdvanceSearch(void* self);  // 1404ea080

// body: MUDCRAB (unmapped/support/Function_4e9f50.cpp)
extern "C" long long sub_1404e9f50(CombatNavmeshSearch* self /* src: GUESS (medium) */) {
    Struct_1404e9f50_node* popped = 0;  // src: GUESS (medium)
    Struct_1404e9f50_node** buckets = (Struct_1404e9f50_node**)&self->openNodeBuckets;  // src: GUESS (medium)
    for (unsigned int i = 0; i < 0x14; ++i) {
        Struct_1404e9f50_node** slot = &buckets[i];
        if (*slot) {
            popped = *slot;
            // Unlink the head node and relink its successor at the list head.
            if (popped->next) {
                popped->next->prev = slot;
                *slot = (*slot)->next;
            } else {
                *slot = 0;
            }
            popped->prev = 0;
            popped->next = 0;
            break;
        }
    }
    self->lastSearchedNode = (long long)popped;
    unsigned int spinCount = 0;  // src: GUESS (medium)
    self->bestNodeSoFar = (long long)popped;
    bool searchDone;  // src: GUESS (medium)
    do {
        searchDone = CombatNavmeshSearchT_AdvanceSearch(self);
        if (self->isRunningInTasklet_158) {
            // Yield briefly every 50 polls while the flag at +0x158 is set.
            if (++spinCount == 0x32) {
                spinCount = 0;
                Sleep(1);
            }
        }
    } while (!searchDone);
    return self->lastSearchedNode;
}
