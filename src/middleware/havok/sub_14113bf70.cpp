// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::queryAabbInternal  // src: GUESS (confidence: medium) (walks the tree and gives each leaf whose box overlaps to a callback, a growing array or a limited buffer; returns the count)
// locals: src: GUESS (confidence: medium) (named from their use)
// AABB-tree range query: walks the tree rooted at a1+0x10 and, for every leaf box overlapping the
// query box a2 (6 x u16), either calls a3's visitor, writes the leaf payload through *a5 (bounded by
// a6), or appends it to the dynamic array a4. Returns the number of hits.
#include "global_names.h"  // global names

namespace {
// Struct_14113bf70_v6: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14113bf70_v6 {
    unsigned char _pad_0[0x10];
    long long leafData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14113bf70_v6) == 0x18, "Struct_14113bf70_v6 layout");
}

namespace {
// Struct_14113bf70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113bf70_a1 {
    unsigned char _pad_0[0x10];
    void* rootNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113bf70_a1) == 0x28, "Struct_14113bf70_a1 layout");
}

namespace {
// Struct_14113bf70_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113bf70_a4 {
    unsigned char _pad_0[0x8];
    int hitCount;                          // 08  src: GUESS (medium)
    int hitCapacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14113bf70_a4) == 0x10, "Struct_14113bf70_a4 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" unsigned short* hkAabbTreeNodeManager_getNode_Aabb16_35e30(void* pool, unsigned idx);  // 141135e30
extern "C" void hkArrayUtil_reserveMore(void* mgr, void* arr, int elemSize);  // 140aa3780

namespace {
__forceinline bool overlaps(const unsigned short* n, const unsigned short* q) {
    bool x = n[3] <= q[0] && q[3] <= n[0];
    bool y = n[4] <= q[1] && q[4] <= n[1];
    bool z = n[5] <= q[2] && q[5] <= n[2];
    return x && y && z;
}
}

extern "C" int sub_14113bf70(Struct_14113bf70_a1* self /* src: GUESS (medium) */, unsigned short* aabb /* src: GUESS (medium) */, long long* callbackObject /* src: GUESS (medium) */, Struct_14113bf70_a4* object /* src: GUESS (low) */, long long** hitsOut /* src: GUESS (medium) */, int maxHits /* src: GUESS (medium) */) {
    Struct_14113bf70_v6* unk10 = (Struct_14113bf70_v6*)self->rootNode;
    if (!unk10)
        return 0;
    int index = 0;
    if (callbackObject) {
        for (;;) {
            for (;;) {
                unsigned short idx = ((unsigned short*)unk10)[0xD];
                unsigned short* nxt = idx == 0x7FFF ? 0 : hkAabbTreeNodeManager_getNode_Aabb16_35e30(&self->nodeManager, idx);
                if (overlaps((unsigned short*)unk10, aabb)) {
                    if ((((unsigned short*)unk10)[0xC] & 0x8000) != 0) {
                        float r = ((float (*)(void*, void*))(*(void**)(*(char**)callbackObject + 8)))(callbackObject, unk10);
                        if (r == 0.0f)
                            return index;
                        ++index;
                    } else {
                        unk10 = (Struct_14113bf70_v6*)hkAabbTreeNodeManager_getNode_Aabb16_35e30(&self->nodeManager, *(unsigned short*)&unk10->leafData);
                        continue;
                    }
                }
                unk10 = (Struct_14113bf70_v6*)nxt;
                if (!unk10)
                    return index;
                break;
            }
        }
    }
    if (hitsOut) {
        for (;;) {
            for (;;) {
                unsigned short idx = ((unsigned short*)unk10)[0xD];
                unsigned short* nxt = idx == 0x7FFF ? 0 : hkAabbTreeNodeManager_getNode_Aabb16_35e30(&self->nodeManager, idx);
                if (overlaps((unsigned short*)unk10, aabb)) {
                    if ((((unsigned short*)unk10)[0xC] & 0x8000) != 0) {
                        *(*hitsOut)++ = unk10->leafData;
                        if (index >= maxHits)
                            return index;
                        ++index;
                    } else {
                        unk10 = (Struct_14113bf70_v6*)hkAabbTreeNodeManager_getNode_Aabb16_35e30(&self->nodeManager, *(unsigned short*)&unk10->leafData);
                        continue;
                    }
                }
                unk10 = (Struct_14113bf70_v6*)nxt;
                if (!unk10)
                    return index;
                break;
            }
        }
    }
    if (object) {
        for (;;) {
            for (;;) {
                unsigned short idx = ((unsigned short*)unk10)[0xD];
                unsigned short* nxt = idx == 0x7FFF ? 0 : hkAabbTreeNodeManager_getNode_Aabb16_35e30(&self->nodeManager, idx);
                if (overlaps((unsigned short*)unk10, aabb)) {
                    if ((((unsigned short*)unk10)[0xC] & 0x8000) != 0) {
                        long long leafData = unk10->leafData;
                        if (object->hitCount == (object->hitCapacityAndFlags & 0x3FFFFFFF))
                            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, object, 8);
                        int n = object->hitCount;
                        object->hitCount = n + 1;
                        ((long long*)(*(long long*)object))[n] = leafData;
                        ++index;
                    } else {
                        unk10 = (Struct_14113bf70_v6*)hkAabbTreeNodeManager_getNode_Aabb16_35e30(&self->nodeManager, *(unsigned short*)&unk10->leafData);
                        continue;
                    }
                }
                unk10 = (Struct_14113bf70_v6*)nxt;
                if (!unk10)
                    return index;
                break;
            }
        }
    }
    return index;
}
