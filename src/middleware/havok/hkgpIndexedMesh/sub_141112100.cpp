#include "array_element.h"
// name: hkgpIndexedMesh::growStrip  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.774))
// sub_141112100: traces edge chain and appends 16-byte descriptors to ArrData
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_141112100_n_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141112100_n_h {
    unsigned char _pad_0[0x28];
    unsigned char neighborLinks[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_141112100_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141112100_node {
    unsigned char _pad_0[0x4C];
    int groupId;                          // 4C  src: GUESS (low)
    unsigned int flags;                 // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_141112100_node) == 0x54, "Struct_141112100_node layout");
}

namespace {
// Struct_141112100_limitObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141112100_limitObj {
    unsigned char _pad_0[0x4];
    int maxCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141112100_limitObj) == 0x8, "Struct_141112100_limitObj layout");
}

namespace {
// Struct_141112100_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141112100_nextNode {
    unsigned char _pad_0[0x4C];
    int groupId;                          // 4C  src: GUESS (low)
    unsigned char flags;                // 50  src: GUESS (medium)
    unsigned char _pad_51[0x3];
};
static_assert(sizeof(Struct_141112100_nextNode) == 0x54, "Struct_141112100_nextNode layout");
}

namespace {
struct EdgeRef {
    char* node;
    int dir;
    int pad;
};
}

struct ArrData {
    EdgeRef* data;
    int size;
    unsigned int cap;
};

extern "C" void* DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void sub_141112100(void* a1, EdgeRef* cur, ArrData* arr, Struct_141112100_limitObj* limitObj) {
    (void)a1;
    int targetVal = ((Struct_141112100_node*)cur->node)->groupId;
    arr->size = 0;
    if ((arr->cap & 0x3FFFFFFF) == 0)
        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, arr, 0x10);
    EdgeRef* slot = arr->data + arr->size;
    if (slot)
        *slot = *cur;
    ++arr->size;
    ((Struct_141112100_node*)cur->node)->flags |= 0x10u;

    while (arr->size + 2 < limitObj->maxCount) {
        char* n = cur->node;
        int shift = cur->dir * 2;
        if ((arr->size & 1) != 0) {
            uint64_t packed = *ARRAY_ELEMENT(uint64_t, ((Struct_141112100_n_h*)n)->neighborLinks, ((9 >> shift) & 3));
            EdgeRef tmp;
            tmp.node = (char*)(packed & ~3ULL);
            tmp.dir = packed & 3;
            *cur = tmp;
        } else {
            uint64_t packed = *ARRAY_ELEMENT(uint64_t, ((Struct_141112100_n_h*)n)->neighborLinks, ((0x12 >> shift) & 3));
            EdgeRef tmp;
            tmp.node = (char*)(packed & ~3ULL);
            tmp.dir = packed & 3;
            *cur = tmp;
        }
        Struct_141112100_nextNode* nextNode = (Struct_141112100_nextNode*)cur->node;
        if (!nextNode || (nextNode->flags & 0x10) != 0 || nextNode->groupId != targetVal)
            break;
        if (arr->size == (int)(arr->cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, arr, 0x10);
        EdgeRef* nextSlot = arr->data + arr->size;
        if (nextSlot)
            *nextSlot = *cur;
        ++arr->size;
        ((Struct_141112100_node*)cur->node)->flags |= 0x10u;
    }
}
