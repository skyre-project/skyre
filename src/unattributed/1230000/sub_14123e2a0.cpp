// name: AStarQueue<BSPathSmootherPOVNode,BSPathSmootherPOVLink>::AddNode  // src: GUESS (confidence: high) (puts a node into one of 20 buckets by cost plus heuristic, kept in ascending order)
// sub_14123e2a0: insert node a2 into the sorted bucket lists of the table a1 ({float limit; pad; 20 bucket head
// pointers at +8}). Key = a2[0] + a2[1]; bucket = key*19/limit (19 when key >= limit); nodes are kept in ascending
// key order and linked through next at +0x90 / back-pointer (address of the previous next slot) at +0x88.

namespace {
// Struct_14123e2a0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123e2a0_table {
    unsigned char _pad_0[0x8];
    char* buckets;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123e2a0_table) == 0x10, "Struct_14123e2a0_table layout");
}

namespace {
// Struct_14123e2a0_scan_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123e2a0_scan_2 {
    unsigned char _pad_0[0x90];
    void* next;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123e2a0_scan_2) == 0x98, "Struct_14123e2a0_scan_2 layout");
}

namespace {
// Struct_14123e2a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e2a0_cur {
    unsigned char _pad_0[0x88];
    void* prevLink;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123e2a0_cur) == 0x90, "Struct_14123e2a0_cur layout");
}

namespace {
// Struct_14123e2a0_scan: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e2a0_scan {
    unsigned char _pad_0[0x4];
    float heuristicCost;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_14123e2a0_scan) == 0x8, "Struct_14123e2a0_scan layout");
}

namespace {
// Struct_14123e2a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123e2a0_node {
    float pathCost;                        // 00  src: GUESS (low)
    float heuristicCost;                        // 04  src: GUESS (low)
    unsigned char _pad_8[0x80];
    void* prevLink;                        // 88  src: GUESS (medium)
    void* next;                        // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123e2a0_node) == 0x98, "Struct_14123e2a0_node layout");
}
extern "C" void sub_14123e2a0(float* table /* src: GUESS (medium) */, Struct_14123e2a0_node* node /* src: GUESS (medium) */) {
    float key = node->heuristicCost + node->pathCost;  // src: GUESS (high) sum of the two floats at node
    unsigned long long bucket;  // src: GUESS (medium) bucket index, 0..19
    if (key < *table)
        bucket = (unsigned long long)(long long)((key * 19.0f) / *table);
    else
        bucket = 0x13;
    void** slot = (void**)((char**)&((Struct_14123e2a0_table*)table)->buckets + (unsigned)bucket);  // src: GUESS (medium) link slot in the bucket list
    Struct_14123e2a0_cur* cur = (Struct_14123e2a0_cur*)*slot;  // src: GUESS (medium) current list head/entry
    if (cur) {
        Struct_14123e2a0_scan* scan = (Struct_14123e2a0_scan*)cur;  // src: GUESS (medium) list walker
        for (;;) {
            cur = (Struct_14123e2a0_cur*)scan;
            // keep ascending key order: stop at first entry whose key is >= ours
            if (scan->heuristicCost + *(float*)scan >= key)
                break;
            slot = &((Struct_14123e2a0_scan_2*)scan)->next;
            cur = (Struct_14123e2a0_cur*)*slot;
            scan = (Struct_14123e2a0_scan*)cur;
            if (!cur)
                break;
        }
        if (cur) {
            // fix the back-pointer of the entry we are inserting in front of
            cur->prevLink = &node->next;
            cur = (Struct_14123e2a0_cur*)*slot;
        }
    }
    node->next = cur;
    node->prevLink = slot;
    *slot = node;
}
