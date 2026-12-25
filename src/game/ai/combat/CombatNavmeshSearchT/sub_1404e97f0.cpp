// name: CombatNavmeshSearchT::InsertNodeIntoBucket  // src: GUESS (confidence: medium) (computes bucket from key/range, scans chain ascending by key, splices node via +0x50/+0x58 links)
// sub_1404e97f0: inserts node a2 into a sorted intrusive bucket list. a1 = {float range; pad; 20 bucket head pointers at +8};
// node key = node[0] + node[1]; bucket = key < range ? (int)(key*19/range) : 19. Nodes are chained via +0x58 (next) / +0x50 (back-link
// to the slot that points at the node); the list is ordered ascending by key, new node goes before the first node with key >= its own.

namespace {
// Struct_1404e97f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e97f0_cur {
    unsigned char _pad_0[0x50];
    long long unk50;  // 50
};
static_assert(sizeof(Struct_1404e97f0_cur) == 0x58, "Struct_1404e97f0_cur layout");
}

namespace {
// Struct_1404e97f0_scan: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e97f0_scan {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned char _pad_8[0x48];
    long long unk50;                    // 50
    long long unk58;                    // 58
};
static_assert(sizeof(Struct_1404e97f0_scan) == 0x60, "Struct_1404e97f0_scan layout");
}
extern "C" void sub_1404e97f0(float* bucketTable /* src: GUESS (medium) */, Struct_1404e97f0_scan* node /* src: GUESS (high) */) {
    float sortKey = node->unk04 + node->unk00;  // src: GUESS (high) key = node[0] + node[1]
    unsigned bucketIdx;  // src: GUESS (high) bucket index in 0..19
    if (!(sortKey >= *bucketTable))
        bucketIdx = (unsigned)(long long)((sortKey * 19.0f) / *bucketTable);
    else
        bucketIdx = 0x13;
    long long* insertSlot = (long long*)&bucketTable[2 * bucketIdx + 2];  // src: GUESS (medium) slot pointing at the insert position
    Struct_1404e97f0_cur* cur = (Struct_1404e97f0_cur*)*insertSlot;  // src: GUESS (medium) first node in bucket
    if (cur) {
        Struct_1404e97f0_scan* scan = (Struct_1404e97f0_scan*)cur;  // src: GUESS (medium) walking pointer
        do {
            cur = (Struct_1404e97f0_cur*)scan;
            if (scan->unk04 + scan->unk00 >= sortKey)
                break;
            cur = (Struct_1404e97f0_cur*)scan->unk58;
            insertSlot = &scan->unk58;
            scan = (Struct_1404e97f0_scan*)cur;
        } while (cur);
        if (cur) {
            cur->unk50 = (long long)&node->unk58;
            cur = (Struct_1404e97f0_cur*)*insertSlot;
        }
    }
    node->unk58 = (long long)cur;
    node->unk50 = (long long)insertSlot;
    *insertSlot = (long long)node;
}
