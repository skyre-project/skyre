// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::add  // src: GUESS (confidence: medium) (makes a leaf (0x30 bytes) for a box, links it and returns its handle; 32-bit node indices)
#include "types/Struct_141131b40.h"
#include <intrin.h>

namespace {
// Struct_141131b40_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141131b40_a2 {
    unsigned char _pad_0[0x10];
    unsigned char maxCorner[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141131b40_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141131b40_a1 {
    unsigned char _pad_0[0x20];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141131b40_a1) == 0x28, "Struct_141131b40_a1 layout");
}

namespace {
// Struct_141131b40_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141131b40_v9 {
    unsigned char _pad_0[0x28];
    unsigned int rightIndex;                 // 28  src: GUESS (low)
    unsigned int nextIndex;                 // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_141131b40_v9) == 0x30, "Struct_141131b40_v9 layout");
}
// sub_141131b40: builds a 0x30-byte key from (a2,a3), looks up/inserts into a1's table, bumps a1+0x1c, returns index.
extern "C" unsigned long long sub_141135e80(char* a, char* b);
extern "C" unsigned int hkAabbTreeNodeManager_pushBack_363f0(void* a, void* b, void* c, void* d);  // 1411363f0
extern "C" void hkAabbTreeNodeManager_allocNode_36230(void* a, void* b, void* c, unsigned int* d);  // 141136230
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_linkLeaf(Struct_141131b40* a, unsigned int b, unsigned int c, unsigned int d);  // 141132810

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_141131b40(Struct_141131b40* tree /* src: GUESS (medium) */, const void* boxIn /* src: GUESS (medium) */, unsigned long long userVal /* src: GUESS (medium) */) {
    struct alignas(16) Key {
        __m128i lo;
        __m128i hi;
        unsigned long long c;
        unsigned int d;
    };
    Key k;
    __m128i x0 = _mm_loadu_si128((const __m128i*)&((Struct_141131b40_a2*)boxIn)->maxCorner[0]);
    __m128i x1 = _mm_loadu_si128((const __m128i*)boxIn);
    k.hi = x0;
    k.lo = x1;
    k.c = userVal;
    k.d = 0x80000000;
    unsigned int internalIdx;
    unsigned int leafIdx = hkAabbTreeNodeManager_pushBack_363f0(((Struct_141131b40_a1*)tree)->nodeManager, &tree->unk10, &tree->unk18, &k);
    if (tree->unk18 == 0x7fffffff) {
        Struct_141131b40_v9* leafRec = (Struct_141131b40_v9*)sub_141135e80((char*)((Struct_141131b40_a1*)tree)->nodeManager, (char*)(unsigned long long)leafIdx);
        leafRec->rightIndex |= 0x7fffffff;
        leafRec->nextIndex = 0x7fffffff;
        tree->unk10 = leafRec;
        tree->unk18 = leafIdx;
    } else {
        hkAabbTreeNodeManager_allocNode_36230(((Struct_141131b40_a1*)tree)->nodeManager, &tree->unk10, &tree->unk18, &internalIdx);
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_linkLeaf(tree, tree->unk18, leafIdx, internalIdx);
    }
    ++tree->unk1C;
    return leafIdx;
}
