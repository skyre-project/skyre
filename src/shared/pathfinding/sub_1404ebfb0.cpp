// name: PathNodeList::InsertSorted  // src: GUESS (confidence: medium) (buckets nodes by end key, walks bucket list in sorted order, relinks prev/next pointers)
// sub_1404ebfb0: insert node a2 into a bucketed, end-sorted intrusive list. a1: float bucketScale +0, buckets +8
// (20 heads); node: start +0, length +4, link +0x40 (address of the previous link), next +0x48.
#include "global_names.h"  // global names

namespace {
// Struct_1404ebfb0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ebfb0_table {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404ebfb0_table) == 0x10, "Struct_1404ebfb0_table layout");
}

namespace {
// Struct_1404ebfb0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ebfb0_cur {
    unsigned char _pad_0[0x40];
    long long unk40;  // 40
};
static_assert(sizeof(Struct_1404ebfb0_cur) == 0x48, "Struct_1404ebfb0_cur layout");
}

namespace {
// Struct_1404ebfb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ebfb0_node {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned char _pad_8[0x38];
    long long unk40;                    // 40
    long long unk48;                    // 48
};
static_assert(sizeof(Struct_1404ebfb0_node) == 0x50, "Struct_1404ebfb0_node layout");
}
extern "C" char DAT_1418dddd0[];

extern "C" void sub_1404ebfb0(Struct_1404ebfb0_table* table /* src: GUESS (medium) */, Struct_1404ebfb0_node* node /* src: GUESS (medium) */) {
    float end = node->unk04 + node->unk00;  // src: GUESS (medium) start + length
    unsigned bucket;  // src: GUESS (medium) index into the 20 heads
    if (!(end >= ((float*)table)[0]))
        bucket = (unsigned)(long long)((end * *(float*)kFloat_19) / ((float*)table)[0]);
    else
        bucket = 0x13;  // overflow bucket for ends past the scale
    long long* link = (long long*)(&((unsigned long long*)table->unk08)[(unsigned long long)bucket]);  // src: GUESS (medium) link slot to write
    Struct_1404ebfb0_cur* cur = (Struct_1404ebfb0_cur*)*link;  // src: GUESS (medium) first node in bucket
    if (cur) {
        Struct_1404ebfb0_node* n = (Struct_1404ebfb0_node*)cur;  // src: GUESS (low) walking node
        do {
            cur = (Struct_1404ebfb0_cur*)n;
            // stop at the first node whose end is not before ours, keeping the bucket sorted
            if (n->unk04 + n->unk00 >= end)
                break;
            cur = (Struct_1404ebfb0_cur*)n->unk48;
            link = &n->unk48;
            n = (Struct_1404ebfb0_node*)cur;
        } while (cur);
        if (cur) {
            cur->unk40 = (long long)&node->unk48;
            cur = (Struct_1404ebfb0_cur*)*link;
        }
    }
    node->unk48 = (long long)cur;
    node->unk40 = (long long)link;
    *link = (long long)node;
}
