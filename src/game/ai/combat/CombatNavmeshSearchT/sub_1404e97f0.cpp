// name: CombatNavmeshSearchT::InsertNodeIntoBucket  // src: GUESS (confidence: medium) (computes bucket from key/range, scans chain ascending by key, splices node via +0x50/+0x58 links)
// sub_1404e97f0: inserts node a2 into a sorted intrusive bucket list. a1 = {float range; pad; 20 bucket head pointers at +8};
// node key = node[0] + node[1]; bucket = key < range ? (int)(key*19/range) : 19. Nodes are chained via +0x58 (next) / +0x50 (back-link
// to the slot that points at the node); the list is ordered ascending by key, new node goes before the first node with key >= its own.

namespace {
// Struct_1404e97f0_table: the bucket table; range, pad, then 20 head pointers from +8; src: GUESS (high) layout
struct Struct_1404e97f0_scan;
struct Struct_1404e97f0_table {
    float range;                        // 00
    unsigned char _pad_4[4];            // 04
    Struct_1404e97f0_scan* heads[20];   // 08
};
static_assert(sizeof(Struct_1404e97f0_table) == 0xA8, "Struct_1404e97f0_table layout");
}

namespace {
// Struct_1404e97f0_scan: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e97f0_scan {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned char _pad_8[0x48];
    Struct_1404e97f0_scan** prevLink;      // 50 back-link to the slot that points at this node  src: GUESS (medium)
    Struct_1404e97f0_scan* next;       // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e97f0_scan) == 0x60, "Struct_1404e97f0_scan layout");
}
namespace {
// GetEnd_1404e97f0: the value the bucket list is ordered by (node[0] + node[1])
inline float GetEnd_1404e97f0(const Struct_1404e97f0_scan* a_node) { return a_node->unk00 + a_node->unk04; }
}
// body: MUDCRAB (unmapped/support/Obj4e97f0_4e97f0.cpp)
extern "C" void sub_1404e97f0(Struct_1404e97f0_table* table /* src: GUESS (high) */, Struct_1404e97f0_scan* node /* src: GUESS (high) */) {
    float sortKey = GetEnd_1404e97f0(node);  // src: GUESS (high) key = node[0] + node[1]
    unsigned bucketIdx;  // src: GUESS (high) bucket index in 0..19
    if (sortKey >= table->range)
        bucketIdx = 0x13;
    else
        bucketIdx = (unsigned)(long long)((sortKey * 19.0f) / table->range);
    Struct_1404e97f0_scan** link = &table->heads[bucketIdx];  // src: GUESS (medium) slot pointing at the insert position
    while (*link) {
        if (GetEnd_1404e97f0(*link) >= sortKey)
            break;
        link = &(*link)->next;
    }
    if (*link)
        (*link)->prevLink = &node->next;
    node->next = *link;
    node->prevLink = link;
    *link = node;
}
