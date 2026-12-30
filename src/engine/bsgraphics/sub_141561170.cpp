// name: BSShaderAccumulator::InsertPassSorted  // src: GUESS (confidence: low) (inserts into a per-bucket list sorted by a +0x78 key, then sets a bucket bit at +0x28)
// sub_141561170: insert node a3 into bucket a2 of a1 (sorted by key at +0x78), then set bit a2 in a1+0x28.

namespace {
// Struct_141561170_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141561170_table {
    unsigned char _pad_0[0x28];
    unsigned int activeMask;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141561170_table) == 0x2C, "Struct_141561170_table layout");
}

namespace {
// Struct_141561170_cur_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141561170_cur::unk08; class not known)
struct Struct_141561170_cur_unk08 {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;  // 78
};
static_assert(sizeof(Struct_141561170_cur_unk08) == 0x80, "Struct_141561170_cur_unk08 layout");
}

namespace {
// Struct_141561170_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141561170_cur {
    unsigned char _pad_0[0x8];
    Struct_141561170_cur_unk08* sortSource;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x20];
    void* next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141561170_cur) == 0x38, "Struct_141561170_cur layout");
}
extern "C" unsigned int sub_141561170(Struct_141561170_table* table /* src: GUESS (medium) */, int bucketIndex /* src: GUESS (high) */, Struct_141561170_cur* node /* src: GUESS (medium) */) {
    Struct_141561170_cur** link = (Struct_141561170_cur**)(&((unsigned long long*)table)[(long long)bucketIndex]);  // src: GUESS (medium) slot that receives node [retyped link -> Struct_141561170_cur: GUESS (confidence: low), read off the code]
    Struct_141561170_cur* cur = *link;  // src: GUESS (medium) current list entry
    for (; cur; cur = (Struct_141561170_cur*)cur->next) {
        unsigned long long key = cur->sortSource->unk78;  // src: GUESS (medium) sort key of cur
        unsigned long long newKey = node->sortSource->unk78;  // src: GUESS (medium) sort key of node
        if (key >= newKey)
            break;
        link = (Struct_141561170_cur**)&cur->next;
    }
    *link = node;
    node->next = cur;
    unsigned int result = 1u << bucketIndex;  // src: GUESS (medium) bit for this bucket
    table->activeMask |= result;
    return result;
}
