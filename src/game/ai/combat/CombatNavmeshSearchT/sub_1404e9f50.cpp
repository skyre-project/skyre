// name: CombatNavmeshSearchT::PopOpenNode  // src: GUESS (confidence: medium) (pops head of 20-slot list at +0x78, publishes at +0x118/+0x120, spins on sub_1404ea080 with Sleep1)
// Pops the first non-empty node from the 20-slot list at +0x78, publishes it at +0x118/+0x120, then spins on sub_1404ea080 with periodic Sleep(1).
#include "types/CombatNavmeshSearch.h"
#include <windows.h>

namespace {
// Struct_1404e9f50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e9f50_node {
    unsigned char _pad_0[0x50];
    long long unk50;                    // 50
    long long unk58;                    // 58
};
static_assert(sizeof(Struct_1404e9f50_node) == 0x60, "Struct_1404e9f50_node layout");
}

extern "C" bool CombatNavmeshSearchT_AdvanceSearch(void* self);  // 1404ea080

extern "C" long long sub_1404e9f50(CombatNavmeshSearch* self /* src: GUESS (medium) */) {
    Struct_1404e9f50_node* node = 0;  // src: GUESS (medium)
    unsigned int slotIndex = 0;  // src: GUESS (medium)
    long long* slot = (long long*)&self->openNodeBuckets;  // src: GUESS (medium)
    unsigned long long next;  // src: GUESS (medium)
    int spinCount;  // src: GUESS (medium)
    bool searchDone;  // src: GUESS (medium)
    while (!*slot) {
        ++slotIndex;
        ++slot;
        if (slotIndex >= 0x14)
            goto LABEL_9;
    }
    node = (Struct_1404e9f50_node*)*slot;
    // Unlink the head node and relink its successor at the list head.
    if (*(long long*)(*slot + 0x58)) {
        *(long long*)(*(long long*)(*slot + 0x58) + 0x50) = (long long)slot;
        next = *(unsigned long long*)(*slot + 0x58);
    } else {
        next = 0;
    }
    *slot = next;
    node->unk50 = 0;
    node->unk58 = 0;
LABEL_9:
    self->lastSearchedNode = (long long)node;
    spinCount = 0;
    self->bestNodeSoFar = (long long)node;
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
