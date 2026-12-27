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

namespace {
// an entry of a bucket list ordered by the end value
struct Item1404ebfb0 {
    float start;
    float length;
    unsigned char _pad_8[0x38];
    Item1404ebfb0** prevLink;  // 40
    Item1404ebfb0* next;       // 48
    float GetEnd() const { return length + start; }
};
// 20 buckets by end value, the last one for everything past the range
struct Buckets1404ebfb0 {
    float range;            // 00
    Item1404ebfb0* heads[1];  // 08
};
}

// body: MUDCRAB (unmapped/support/Obj4e97f0_4e97f0.cpp)
extern "C" void sub_1404ebfb0(Struct_1404ebfb0_table* table /* src: GUESS (medium) */, Struct_1404ebfb0_node* node /* src: GUESS (medium) */) {
    Buckets1404ebfb0* buckets = (Buckets1404ebfb0*)table;
    Item1404ebfb0* item = (Item1404ebfb0*)node;
    const float end = item->GetEnd();
    const unsigned int index = end >= buckets->range ? 19 : (unsigned int)(end * 19.0f / buckets->range);
    Item1404ebfb0** link = &buckets->heads[index];
    while (*link) {
        if ((*link)->GetEnd() >= end)
            break;
        link = &(*link)->next;
    }
    if (*link)
        (*link)->prevLink = &item->next;
    item->next = *link;
    item->prevLink = link;
    *link = item;
}
