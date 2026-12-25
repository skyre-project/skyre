// name: GHashSet::Insert  // src: GUESS (confidence: medium) (open-addressed bucket insert with linear probing, relocating foreign occupants, refcounting value, c)
// Open-addressed hash-table insert/replace (0x20-byte nodes, chained via +0x10, key +0x20, value +0x28).
#include <windows.h>
namespace {
// Struct_140de6540_node: the fields this code uses; src: SHAPE (class not known)
struct Struct_140de6540_node {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140de6540_node) == 0x20, "Struct_140de6540_node layout");
}

namespace {
// Struct_140de6540_nodes_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140de6540_nodes_el {
    unsigned char unk00[0x10];          // 00
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
// Struct_140de6540_homeNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 19 accesses, class not known)
struct Struct_140de6540_homeNode {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
}

namespace {
// Struct_140de6540_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 7 accesses, class not known)
struct Struct_140de6540_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140de6540_freeNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_140de6540_freeNode {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
}

namespace {
// Struct_140de6540_nodes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de6540_nodes {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140de6540_nodes) == 0x10, "Struct_140de6540_nodes layout");
}
typedef unsigned long long u64;
extern "C" unsigned long long sub_140de8280(void*, long long);
extern "C" unsigned long long* sub_140de7040(void* dst, void* src);
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" u64 sub_140de6540(u64* table /* src: GUESS (medium) */, u64 lockArg /* src: GUESS (low) */,
                             u64* value /* src: GUESS (medium) */, u64 hash /* src: GUESS (medium) */) {
    u64 home, nodes, homeChain, result, freeSlot, occupantHome, freeChain, tmp, tmp2, tmp3, tmp4;
    u64* homeNode;  // src: GUESS (low)
    u64* freeNode;  // src: GUESS (low)
    u64* prevLink;  // src: GUESS (low)
    u64 next;  // src: GUESS (low)
    sub_140de8280(table, lockArg);
    nodes = *table;
    home = ((Struct_140de6540_nodes*)nodes)->unk08 & hash;  // mask the hash into the bucket range
    ++*(u64*)nodes;  // element count
    nodes = *table;
    homeNode = (u64*)&((Struct_140de6540_nodes_el*)nodes)[home];
    homeChain = ((Struct_140de6540_homeNode*)homeNode)->unk10;
    if (homeChain == 0xFFFFFFFFFFFFFFFEull) {
        // home slot is empty: write the entry directly
        ((Struct_140de6540_homeNode*)homeNode)->unk10 = 0xFFFFFFFFFFFFFFFFull;
        ((Struct_140de6540_homeNode*)homeNode)->unk20 = value[0];
        result = ((Struct_140de6540_a0*)value)->unk08;
        if (result) {
            RefCountImpl_AddRef((void*)((Struct_140de6540_a0*)value)->unk08);
            result = ((Struct_140de6540_a0*)value)->unk08;
        }
        ((Struct_140de6540_homeNode*)homeNode)->unk28 = result;
    } else {
        // find a free slot by linear probing
        freeSlot = home;
        do
            freeSlot = ((Struct_140de6540_nodes*)nodes)->unk08 & (freeSlot + 1);
        while (((Struct_140de6540_node*)nodes)[freeSlot].unk10 != 0xFFFFFFFFFFFFFFFEull);
        occupantHome = ((Struct_140de6540_homeNode*)homeNode)->unk18;
        freeNode = (u64*)&((Struct_140de6540_nodes_el*)nodes)[freeSlot];
        if (occupantHome == home) {
            // occupant belongs to this bucket: chain the new entry behind it
            sub_140de7040(freeNode + 2, homeNode + 2);  // src: GUESS (low)
            ((Struct_140de6540_homeNode*)homeNode)->unk20 = value[0];
            tmp = ((Struct_140de6540_a0*)value)->unk08;
            if (tmp)
                RefCountImpl_AddRef((void*)tmp);
            tmp2 = ((Struct_140de6540_homeNode*)homeNode)->unk28;
            if (tmp2)
                RefCountImpl_Release((void*)tmp2);
            result = ((Struct_140de6540_a0*)value)->unk08;
            ((Struct_140de6540_homeNode*)homeNode)->unk28 = result;
            ((Struct_140de6540_homeNode*)homeNode)->unk10 = freeSlot;
        } else {
            // occupant is foreign: move it to the free slot and relink its predecessor
            prevLink = (u64*)&((Struct_140de6540_nodes_el*)nodes)[occupantHome].unk10;
            for (next = *prevLink; *prevLink != home; next = *prevLink)
                prevLink = (u64*)&((Struct_140de6540_nodes_el*)nodes)[next].unk10;
            ((Struct_140de6540_freeNode*)freeNode)->unk10 = homeChain;
            ((Struct_140de6540_freeNode*)freeNode)->unk18 = ((Struct_140de6540_homeNode*)homeNode)->unk18;
            ((Struct_140de6540_freeNode*)freeNode)->unk20 = ((Struct_140de6540_homeNode*)homeNode)->unk20;
            tmp3 = ((Struct_140de6540_homeNode*)homeNode)->unk28;
            if (tmp3) {
                RefCountImpl_AddRef((void*)((Struct_140de6540_homeNode*)homeNode)->unk28);  // src: GUESS (low)
                tmp3 = ((Struct_140de6540_homeNode*)homeNode)->unk28;
            }
            ((Struct_140de6540_freeNode*)freeNode)->unk28 = tmp3;
            *prevLink = freeSlot;
            ((Struct_140de6540_homeNode*)homeNode)->unk20 = value[0];
            tmp4 = ((Struct_140de6540_a0*)value)->unk08;
            if (tmp4)
                RefCountImpl_AddRef((void*)tmp4);
            freeChain = ((Struct_140de6540_homeNode*)homeNode)->unk28;
            if (freeChain)
                RefCountImpl_Release((void*)freeChain);
            result = ((Struct_140de6540_a0*)value)->unk08;
            ((Struct_140de6540_homeNode*)homeNode)->unk28 = result;
            ((Struct_140de6540_homeNode*)homeNode)->unk10 = 0xFFFFFFFFFFFFFFFFull;
        }
    }
    ((Struct_140de6540_homeNode*)homeNode)->unk18 = home;  // record the bucket this entry belongs to
    return result;
}
