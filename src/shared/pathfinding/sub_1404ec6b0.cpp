// name: PathfindingQueue::PopNodeAndWait  // src: GUESS (confidence: medium) (pops first non-empty bucket at +0x78, publishes node at +0x118/+0x120, then polls callback with Slee)
#include "types/NavMeshSearchFitSphere.h"
#include <windows.h>
struct AStarSearch;

namespace {
// Struct_1404ec6b0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ec6b0_next {
    unsigned char _pad_0[0x40];
    long long prevLink;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ec6b0_next) == 0x48, "Struct_1404ec6b0_next layout");
}

namespace {
// Struct_1404ec6b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ec6b0_node {
    unsigned char _pad_0[0x40];
    long long prevLink;                    // 40  src: GUESS (medium)
    long long next;                    // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ec6b0_node) == 0x50, "Struct_1404ec6b0_node layout");
}

extern "C" bool AStarSearch_BSFastNavmeshTriLocation_void_3_BuildPathStep(AStarSearch* state /* src: GUESS (low) (poll target, passed the same object) */);  // 1404ec7e0

// name: pathfinding bucket pop  // src: GUESS (confidence: medium) (pops first non-empty bucket, publishes node, polls callback)
// Pops first non-empty bucket node from a1+0x78[20] list, publishes it at +0x118/+0x120, polls until sub_1404ec7e0 returns true, returns node.
extern "C" long long sub_1404ec6b0(NavMeshSearchFitSphere* self /* src: GUESS (high) (object is accessed as base + offset throughout) */) {
    Struct_1404ec6b0_node* node = 0;  // src: GUESS (medium) (popped list node, 0 if none)
    unsigned int index = 0;  // src: GUESS (medium) (bucket index, capped at 20)
    long long* slot = (long long*)&self->openNodeBuckets;  // src: GUESS (medium) (cursor into bucket array)
    while (!*slot) {
        ++index;
        ++slot;
        if (index >= 0x14)
            goto LABEL_9;
    }
    {
        Struct_1404ec6b0_next* next = (Struct_1404ec6b0_next*)*(long long*)(*slot + 0x48);  // src: GUESS (medium) (successor of popped node)
        long long newHead;  // src: GUESS (medium) (new bucket head after pop)
        node = (Struct_1404ec6b0_node*)*slot;
        if (next) {
            next->prevLink = (long long)slot;
            newHead = *(long long*)(*slot + 0x48);
        } else {
            newHead = 0;
        }
        *slot = newHead;
        node->prevLink = 0;
        node->next = 0;
    }
LABEL_9:
    self->lastSearchedNode = (long long)node;
    int spins = 0;  // src: GUESS (medium) (counter for periodic Sleep while polling)
    self->bestNodeSoFar = (long long)node;
    bool done;  // src: GUESS (high) (poll callback result)
    do {
        done = AStarSearch_BSFastNavmeshTriLocation_void_3_BuildPathStep(self);
        if (self->isOnTaskletThread) {
            if (++spins == 0x32) {
                spins = 0;
                Sleep(1);
            }
        }
    } while (!done);
    return self->lastSearchedNode;
}
