// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::queryAabbInternal  // src: GUESS (confidence: medium) (walks the tree and gives each leaf whose box overlaps to a callback, a growing array or a limited buffer; returns the count)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14113c800: AABB tree query; dispatches leaf hits to functor / capped list / growable array, returns hit count
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_Hit_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Hit_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_14113c800_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113c800_a1 {
    unsigned char _pad_0[0x10];
    char* rootNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113c800_a1) == 0x28, "Struct_14113c800_a1 layout");
}

namespace {
// Struct_14113c800_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113c800_v6 {
    unsigned char _pad_0[0x20];
    unsigned int leafData;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned int parentAndLeafFlag;                 // 28  src: GUESS (medium)
    unsigned int escapeIndex;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14113c800_v6) == 0x30, "Struct_14113c800_v6 layout");
}

struct ArrData {
    void** data;
    int size;
    unsigned cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkAabbTreeNodeManager_getNode(char* a, char* b);  // 141135e90
extern "C" char DAT_1420bce08[];

namespace {
__forceinline bool Hit(const __m128* q, const char* n) {
    return (_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(*q, *(const __m128*)&((Struct_Hit_a1*)n)->unk10[0]),
                                       _mm_cmple_ps(*(const __m128*)n, q[1]))) &
            7) == 7;
}
}

extern "C" unsigned int sub_14113c800(Struct_14113c800_a1* self /* src: GUESS (medium) */, __m128* queryAabb /* src: GUESS (medium) */, void* customFilter /* src: GUESS (medium) */, ArrData* object /* src: GUESS (low) */, unsigned long long** outputCursor /* src: GUESS (medium) */, int maxResults /* src: GUESS (medium) */) {
    Struct_14113c800_v6* unk10 = (Struct_14113c800_v6*)self->rootNode;
    char* firstChild;
    char* secondChild;
    char* thirdChild;
    unsigned unk2C;
    unsigned innerIndex;
    unsigned childIndex;
    unsigned int index;
    if (!unk10)
        return 0;
    index = 0;
    if (customFilter) {
        for (;;) {
            for (;;) {
                unk2C = unk10->escapeIndex;
                firstChild = unk2C == 0x7fffffffu ? 0 : (char*)hkAabbTreeNodeManager_getNode((char*)&self->nodeManager, (char*)(uintptr_t)unk2C);
                if (Hit(queryAabb, (char*)unk10))
                    break;
            LABEL12:
                unk10 = (Struct_14113c800_v6*)firstChild;
                if (!firstChild)
                    return index;
            }
            if ((unk10->parentAndLeafFlag & 0x80000000u) != 0) {
                if ((*(float (**)(void*, char*))(*(char**)customFilter + 8))(customFilter, (char*)unk10) == 0.0f)
                    return index;
                ++index;
                goto LABEL12;
            }
            unk10 = (Struct_14113c800_v6*)hkAabbTreeNodeManager_getNode((char*)&self->nodeManager, (char*)(uintptr_t)unk10->leafData);
        }
    }
    if (outputCursor) {
        for (;;) {
            for (;;) {
                innerIndex = unk10->escapeIndex;
                secondChild = innerIndex == 0x7fffffffu ? 0 : (char*)hkAabbTreeNodeManager_getNode((char*)&self->nodeManager, (char*)(uintptr_t)innerIndex);
                if (Hit(queryAabb, (char*)unk10))
                    break;
            LABEL23:
                unk10 = (Struct_14113c800_v6*)secondChild;
                if (!secondChild)
                    return index;
            }
            if ((unk10->parentAndLeafFlag & 0x80000000u) != 0) {
                *(*outputCursor)++ = *(unsigned long long*)&unk10->leafData;
                if ((int)index >= maxResults)
                    return index;
                ++index;
                goto LABEL23;
            }
            unk10 = (Struct_14113c800_v6*)hkAabbTreeNodeManager_getNode((char*)&self->nodeManager, (char*)(uintptr_t)unk10->leafData);
        }
    }
    if (object) {
        for (;;) {
            for (;;) {
                childIndex = unk10->escapeIndex;
                thirdChild = childIndex == 0x7fffffffu ? 0 : (char*)hkAabbTreeNodeManager_getNode((char*)&self->nodeManager, (char*)(uintptr_t)childIndex);
                if (Hit(queryAabb, (char*)unk10))
                    break;
            LABEL35:
                unk10 = (Struct_14113c800_v6*)thirdChild;
                if (!thirdChild)
                    return index;
            }
            if ((unk10->parentAndLeafFlag & 0x80000000u) != 0) {
                unsigned long long leafData = *(unsigned long long*)&unk10->leafData;
                if (object->size == (int)(object->cap & 0x3fffffffu))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 8);
                object->data[object->size++] = (void*)leafData;
                ++index;
                goto LABEL35;
            }
            unk10 = (Struct_14113c800_v6*)hkAabbTreeNodeManager_getNode((char*)&self->nodeManager, (char*)(uintptr_t)unk10->leafData);
        }
    }
    return index;
}
