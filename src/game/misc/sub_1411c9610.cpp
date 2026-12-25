// name: InsertNodeIntoExtentBucket  // src: GUESS (confidence: low) (computes extent from two floats, picks one of 20 bucket heads by extent*19/max, splices node into so)
// Inserts node (extent = f[0] + f[1]) into the sorted chain of the bucket selected by extent * 19 / buckets[0] (20 bucket heads start at buckets + 8 bytes).
// Node links: next at +0x30, back-pointer to the previous link slot at +0x28.

namespace {
// Struct_1411c9610_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c9610_ret {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
    unsigned char _pad_8[0x28];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_1411c9610_ret) == 0x38, "Struct_1411c9610_ret layout");
}

namespace {
// Struct_1411c9610_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c9610_cur {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1411c9610_cur) == 0x30, "Struct_1411c9610_cur layout");
}

namespace {
// Struct_1411c9610_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c9610_node {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned char _pad_8[0x20];
    void* unk28;                        // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_1411c9610_node) == 0x38, "Struct_1411c9610_node layout");
}
extern "C" long long sub_1411c9610(float* buckets /* src: GUESS (medium) */, Struct_1411c9610_node* node /* src: GUESS (high) */) {
    float extent = node->unk04 + node->unk00;  // src: GUESS (medium)
    long long ret;  // src: GUESS (medium) return value doubles as bucket index, then as cur node
    if (extent < buckets[0])
        ret = (unsigned int)((extent * 19.0f) / buckets[0]);
    else
        ret = 0x13;  // out-of-range extents go to the last bucket
    long long* link = (long long*)&buckets[2 * (unsigned int)ret + 2];  // src: GUESS (medium) slot holding the bucket head
    long long cur = *link;  // src: GUESS (medium) current chain node
    if (cur) {
        ret = cur;
        do {
            cur = ret;
            if (((Struct_1411c9610_ret*)ret)->unk04 + *(float*)ret >= extent)
                break;
            cur = ((Struct_1411c9610_ret*)ret)->unk30;
            link = (long long*)&((Struct_1411c9610_ret*)ret)->unk30;
            ret = cur;
        } while (cur);
        if (cur) {
            ret = (long long)&node->unk30;
            ((Struct_1411c9610_cur*)cur)->unk28 = (long long)&node->unk30;
            cur = *link;
        }
    }
    node->unk30 = cur;
    node->unk28 = link;
    *link = (long long)node;
    return ret;  // src: GUESS (low)
}
