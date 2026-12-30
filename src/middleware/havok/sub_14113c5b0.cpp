// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::queryAabbInternal  // src: GUESS (confidence: medium) (walks the tree and gives each leaf whose box overlaps to a callback, a growing array or a limited buffer; returns the count)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14113c5b0: walks a bounding-box node tree from *(a1+0x10), collecting or visiting leaves whose box overlaps query a2.
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14113c5b0_v6: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14113c5b0_v6 {
    unsigned char _pad_0[0x20];
    unsigned short leafData;  // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
    short parentAndLeafFlag;                        // 28  src: GUESS (medium)
    unsigned short escapeIndex;               // 2A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14113c5b0_v6) == 0x2C, "Struct_14113c5b0_v6 layout");
}

namespace {
// Struct_14113c5b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113c5b0_a1 {
    unsigned char _pad_0[0x10];
    void* rootNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113c5b0_a1) == 0x28, "Struct_14113c5b0_a1 layout");
}

struct ArrData {
    void** data;
    int size;
    unsigned int cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Size48(char* a, char* b);  // 141135e70
extern "C" char DAT_1420bce08[];

namespace {
__forceinline bool Hit(const __m128* q, const __m128* n) {
    return (_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(q[0], n[1]), _mm_cmple_ps(n[0], q[1]))) & 7) == 7;
}
}

extern "C" long long sub_14113c5b0(Struct_14113c5b0_a1* self /* src: GUESS (medium) */, __m128* aabb /* src: GUESS (medium) */, void* callbackObject /* src: GUESS (medium) */, ArrData* object /* src: GUESS (low) */, unsigned long long** hitsOut /* src: GUESS (medium) */, int maxHits /* src: GUESS (medium) */) {
    __m128* unk10 = (__m128*)self->rootNode;
    if (!unk10)
        return 0;
    unsigned int index = 0;
    char* next;
    if (callbackObject) {
        for (;;) {
            unsigned short idx = ((Struct_14113c5b0_v6*)unk10)->escapeIndex;
            next = (idx == 0x7fff) ? 0 : (char*)hkAabbTreeNodeManager_getNode_Size48((char*)&self->nodeManager, (char*)(unsigned long long)idx);
            if (Hit(aabb, unk10)) {
                if (((Struct_14113c5b0_v6*)unk10)->parentAndLeafFlag < 0) {
                    if ((*(float (**)(void*, void*))(*(char**)callbackObject + 8))(callbackObject, unk10) == 0.0f)
                        return index;
                    ++index;
                } else {
                    unsigned short w = ((Struct_14113c5b0_v6*)unk10)->leafData;
                    unk10 = (__m128*)hkAabbTreeNodeManager_getNode_Size48((char*)&self->nodeManager, (char*)(unsigned long long)w);
                    continue;
                }
            }
            unk10 = (__m128*)next;
            if (!next)
                return index;
        }
    }
    if (hitsOut) {
        for (;;) {
            unsigned short idx = ((Struct_14113c5b0_v6*)unk10)->escapeIndex;
            next = (idx == 0x7fff) ? 0 : (char*)hkAabbTreeNodeManager_getNode_Size48((char*)&self->nodeManager, (char*)(unsigned long long)idx);
            if (Hit(aabb, unk10)) {
                if (((Struct_14113c5b0_v6*)unk10)->parentAndLeafFlag < 0) {
                    *(*hitsOut)++ = *(unsigned long long*)&((Struct_14113c5b0_v6*)unk10)->leafData;
                    if ((int)index >= maxHits)
                        return index;
                    ++index;
                } else {
                    unsigned short w = ((Struct_14113c5b0_v6*)unk10)->leafData;
                    unk10 = (__m128*)hkAabbTreeNodeManager_getNode_Size48((char*)&self->nodeManager, (char*)(unsigned long long)w);
                    continue;
                }
            }
            unk10 = (__m128*)next;
            if (!next)
                return index;
        }
    }
    if (object) {
        for (;;) {
            unsigned short idx = ((Struct_14113c5b0_v6*)unk10)->escapeIndex;
            next = (idx == 0x7fff) ? 0 : (char*)hkAabbTreeNodeManager_getNode_Size48((char*)&self->nodeManager, (char*)(unsigned long long)idx);
            if (Hit(aabb, unk10)) {
                if (((Struct_14113c5b0_v6*)unk10)->parentAndLeafFlag < 0) {
                    unsigned long long leafData = *(unsigned long long*)&((Struct_14113c5b0_v6*)unk10)->leafData;
                    if (object->size == (int)(object->cap & 0x3fffffffu))
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 8);
                    ((unsigned long long*)object->data)[object->size] = leafData;
                    object->size++;
                    ++index;
                } else {
                    unsigned short w = ((Struct_14113c5b0_v6*)unk10)->leafData;
                    unk10 = (__m128*)hkAabbTreeNodeManager_getNode_Size48((char*)&self->nodeManager, (char*)(unsigned long long)w);
                    continue;
                }
            }
            unk10 = (__m128*)next;
            if (!next)
                return index;
        }
    }
    return index;
}
