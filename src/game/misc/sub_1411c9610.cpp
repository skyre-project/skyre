// name: InsertNodeIntoExtentBucket  // src: GUESS (confidence: low) (computes extent from two floats, picks one of 20 bucket heads by extent*19/max, splices node into so)
// Inserts node (extent = f[0] + f[1]) into the sorted chain of the bucket selected by extent * 19 / buckets[0] (20 bucket heads start at buckets + 8 bytes).
// Node links: next at +0x30, back-pointer to the previous link slot at +0x28.

namespace {
// Struct_1411c9610_queue: the open-node queue; fMaxFitness, then the bucket heads; src: SHAPE (a view, class not known)
struct Struct_1411c9610_node;
struct Struct_1411c9610_queue {
    float fMaxFitness;                   // 00
    unsigned char _pad_4[0x4];
    Struct_1411c9610_node* Buckets[20];  // 08
};
static_assert(sizeof(Struct_1411c9610_queue) == 0xA8, "Struct_1411c9610_queue layout");
}

namespace {
// Struct_1411c9610_node: an open node of the queue; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c9610_node {
    float cost;                        // 00 fCost  src: GUESS (medium)
    float heuristic;                        // 04 fHeuristic  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    Struct_1411c9610_node** prevLink;      // 28 the link that leads to this node  src: GUESS (medium)
    Struct_1411c9610_node* next;       // 30 next node  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9610_node) == 0x38, "Struct_1411c9610_node layout");
}

// body: MUDCRAB (skyrim_shared/pathfinding/AStarQueue_11c9610.cpp)
// Puts a node before the first one of its bucket that is not better.
extern "C" void sub_1411c9610(Struct_1411c9610_queue* queue /* src: GUESS (medium) */, Struct_1411c9610_node* node /* src: GUESS (high) */) {
    float fitness = node->heuristic + node->cost;  // src: GUESS (medium)
    unsigned int bucket;  // src: GUESS (medium)
    if (fitness >= queue->fMaxFitness) {
        bucket = 19;  // the last bucket takes everything at or past the maximum
    } else {
        bucket = (unsigned int)(fitness * 19.0f / queue->fMaxFitness);
    }

    Struct_1411c9610_node** link = &queue->Buckets[bucket];
    while (*link) {
        if ((*link)->heuristic + (*link)->cost >= fitness)
            break;
        link = &(*link)->next;
    }

    if (*link)
        (*link)->prevLink = &node->next;
    node->next = *link;
    node->prevLink = link;
    *link = node;
}
