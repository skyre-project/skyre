// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::queryAabbInternal  // src: GUESS (confidence: medium) (walks the tree and gives each leaf whose box overlaps to a callback, a growing array or a limited buffer; returns the count)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14113c2a0: dynamic AABB-tree overlap query. Walks the tree at a1+0x10 for nodes whose 16-bit
// box contains the query box a2; each hit leaf is delivered one of three ways:
//   a3 callback object (vtable +8 returns float, 0 stops), a5 output cursor (bounded by a6), or a4 growable array.
// Returns the number of hits delivered.
#include "global_names.h"  // global names

namespace {
// Struct_14113c2a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113c2a0_a1 {
    unsigned char _pad_0[0x10];
    char* root;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113c2a0_a1) == 0x28, "Struct_14113c2a0_a1 layout");
}

namespace {
// Struct_14113c2a0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113c2a0_a4 {
    void* hits;                        // 00  src: GUESS (medium)
    int hitCount;                          // 08  src: GUESS (medium)
    int hitsCapacity;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14113c2a0_a4) == 0x10, "Struct_14113c2a0_a4 layout");
}

namespace {
// Struct_14113c2a0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113c2a0_v6 {
    unsigned char _pad_0[0x10];
    int childOrUserData;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int parentAndLeafFlag;                 // 18  src: GUESS (low)
    int link;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14113c2a0_v6) == 0x20, "Struct_14113c2a0_v6 layout");
}
extern "C" char* hkAabbTreeNodeManager_getNode_Aabb16_35e50(void* pool, int idx);  // 141135e50
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

namespace {
__forceinline unsigned short node_w(char* n, int i) { return ((unsigned short*)n)[i]; }
}

extern "C" int sub_14113c2a0(Struct_14113c2a0_a1* self /* src: GUESS (medium) */, unsigned short* aabb /* src: GUESS (medium) */, char* callbackObject /* src: GUESS (medium) */, Struct_14113c2a0_a4* object /* src: GUESS (low) */, unsigned long long** hitsOut /* src: GUESS (medium) */, int maxHits /* src: GUESS (medium) */) {
    Struct_14113c2a0_v6* unk10 = (Struct_14113c2a0_v6*)self->root;
    if (!unk10)
        return 0;
    int index = 0;
    if (callbackObject) {
        for (;;) {
            for (;;) {
                int link = unk10->link;
                char* next = link == 0x7fffffff ? 0 : hkAabbTreeNodeManager_getNode_Aabb16_35e50(&self->nodeManager, link);
                bool x = node_w((char*)unk10, 3) <= aabb[0] && aabb[3] <= node_w((char*)unk10, 0);
                bool y = node_w((char*)unk10, 4) <= aabb[1] && aabb[4] <= node_w((char*)unk10, 1);
                bool z = node_w((char*)unk10, 5) <= aabb[2] && aabb[5] <= node_w((char*)unk10, 2);
                if (x && y && z) {
                    if (unk10->parentAndLeafFlag & 0x80000000u) {
                        if ((*(float (**)(char*, char*))(*(char**)callbackObject + 8))(callbackObject, (char*)unk10) == 0.0f)
                            return index;
                        ++index;
                        unk10 = (Struct_14113c2a0_v6*)next;
                        if (!unk10)
                            return index;
                        continue;
                    }
                    break;
                }
                unk10 = (Struct_14113c2a0_v6*)next;
                if (!unk10)
                    return index;
            }
            unk10 = (Struct_14113c2a0_v6*)hkAabbTreeNodeManager_getNode_Aabb16_35e50(&self->nodeManager, unk10->childOrUserData);
        }
    }
    if (hitsOut) {
        for (;;) {
            for (;;) {
                int link = unk10->link;
                char* next = link == 0x7fffffff ? 0 : hkAabbTreeNodeManager_getNode_Aabb16_35e50(&self->nodeManager, link);
                bool x = node_w((char*)unk10, 3) <= aabb[0] && aabb[3] <= node_w((char*)unk10, 0);
                bool y = node_w((char*)unk10, 4) <= aabb[1] && aabb[4] <= node_w((char*)unk10, 1);
                bool z = node_w((char*)unk10, 5) <= aabb[2] && aabb[5] <= node_w((char*)unk10, 2);
                if (x && y && z) {
                    if (unk10->parentAndLeafFlag & 0x80000000u) {
                        *(*hitsOut)++ = *(unsigned long long*)&unk10->childOrUserData;
                        if (index >= maxHits)
                            return index;
                        ++index;
                        unk10 = (Struct_14113c2a0_v6*)next;
                        if (!unk10)
                            return index;
                        continue;
                    }
                    break;
                }
                unk10 = (Struct_14113c2a0_v6*)next;
                if (!unk10)
                    return index;
            }
            unk10 = (Struct_14113c2a0_v6*)hkAabbTreeNodeManager_getNode_Aabb16_35e50(&self->nodeManager, unk10->childOrUserData);
        }
    }
    if (object) {
        for (;;) {
            for (;;) {
                int link = unk10->link;
                char* next = link == 0x7fffffff ? 0 : hkAabbTreeNodeManager_getNode_Aabb16_35e50(&self->nodeManager, link);
                bool x = node_w((char*)unk10, 3) <= aabb[0] && aabb[3] <= node_w((char*)unk10, 0);
                bool y = node_w((char*)unk10, 4) <= aabb[1] && aabb[4] <= node_w((char*)unk10, 1);
                bool z = node_w((char*)unk10, 5) <= aabb[2] && aabb[5] <= node_w((char*)unk10, 2);
                if (x && y && z) {
                    if (unk10->parentAndLeafFlag & 0x80000000u) {
                        unsigned long long leaf = *(unsigned long long*)&unk10->childOrUserData;
                        if (object->hitCount == (object->hitsCapacity & 0x3fffffff))
                            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, object, 8);
                        int n = object->hitCount;
                        ((unsigned long long*)object->hits)[n] = leaf;
                        object->hitCount = n + 1;
                        ++index;
                        unk10 = (Struct_14113c2a0_v6*)next;
                        if (!unk10)
                            return index;
                        continue;
                    }
                    break;
                }
                unk10 = (Struct_14113c2a0_v6*)next;
                if (!unk10)
                    return index;
            }
            unk10 = (Struct_14113c2a0_v6*)hkAabbTreeNodeManager_getNode_Aabb16_35e50(&self->nodeManager, unk10->childOrUserData);
        }
    }
    return index;
}
