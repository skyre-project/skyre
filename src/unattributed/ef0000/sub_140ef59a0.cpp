// name: `anonymous namespace'::TraverseChildGraph  // src: LE_MAP (?TraverseChildGraph@?A0x490a49f6@@YAXAAV?$BSScrapArray@UChildBoneAccum@?A0x490a49f6@@@@HPBVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Recursive child-link walker: for each child at node+0x118, allocates a 0x18-byte record in this->array and recurses.
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ef59a0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef59a0_unk08_el {
    short parentIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140ef59a0_unk08_el) == 0x8, "Struct_140ef59a0_unk08_el layout");
}

namespace {
// Struct_140ef59a0_unk08_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef59a0_unk08_el_2 {
    short parentIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x2];
    unsigned short childCount;               // 04  src: GUESS (medium)
    unsigned short nextSibling;               // 06  src: GUESS (medium)
    unsigned char _pad_8[0x9];
    unsigned char hasLinkedChild;  // 11  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140ef59a0_unk08_el_2) == 0x18, "Struct_140ef59a0_unk08_el_2 layout");
}

namespace {
// Struct_140ef59a0_tree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef59a0_tree {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef59a0_tree) == 0x20, "Struct_140ef59a0_tree layout");
}

namespace {
// Struct_140ef59a0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef59a0_rec {
    unsigned short parentIndex;               // 00  src: GUESS (low)
    unsigned char unk02[0x4];           // 02
    unsigned short nextSibling;               // 06  src: GUESS (medium)
    void* node;                        // 08  src: GUESS (medium)
    unsigned char hasLink;                // 10  src: GUESS (low)
    unsigned char linkFlags[0x2];           // 11  src: GUESS (low)
    unsigned char _pad_13[0x5];
};
static_assert(sizeof(Struct_140ef59a0_rec) == 0x18, "Struct_140ef59a0_rec layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" __int64 sub_140ef59a0(Struct_140ef59a0_tree* tree /* src: GUESS (medium) */, unsigned parentIdx /* src: GUESS (medium) */, NiNode* medium);
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
// Struct_140ef59a0_unk08_a_e12: an element of the array at 12, the fields this code uses; src: SHAPE (class not known)
struct Struct_140ef59a0_unk08_a_e12 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140ef59a0_unk08_a_e12) == 0x8, "Struct_140ef59a0_unk08_a_e12 layout");
// Struct_140ef59a0_unk08_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140ef59a0_unk08_a {
    unsigned char _pad_0[0x12];
    Struct_140ef59a0_unk08_a_e12 hasLinkedDescendant[1];  // 12  src: GUESS (low)
};
}

extern "C" __int64 sub_140ef59a0(Struct_140ef59a0_tree* tree /* src: GUESS (low) */, unsigned parentIdx /* src: GUESS (low) */, NiNode* node /* src: GUESS (low) */) {
    unsigned prevIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    __int64 result;
    bool hasLink = false;  // src: GUESS (low)
    unsigned short count = node->children.freeIdx;  // src: GUESS (medium)
    result = count;
    if (count) {
        size_t offset = 0;  // src: GUESS (medium)
        size_t remaining = count;  // src: GUESS (medium)
        do {
            char* childList = (char*)node->children.data;  // src: GUESS (medium)
            NiAVObject* child = (NiAVObject*)*(char**)(childList + offset);  // src: GUESS (medium)
            if (child) {
                result = (__int64)child->GetRTTI();
                bool propagate = true;  // src: GUESS (low)
                if ((char*)result == NiNode_ms_RTTI) {
                    hasLink = child->controllers || child->collisionObject || child->extraDataSize;
                    void* recBuf[2];  // src: GUESS (low)
                    recBuf[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    recBuf[1] = tree;
                    unsigned newIdx = BSTArrayBase_AddUninitialized(&tree->count, recBuf, tree->capacity, 0x18);  // src: GUESS (medium)
                    recBuf[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    size_t idx = 3ull * newIdx;  // src: GUESS (low)
                    Struct_140ef59a0_rec* rec = (Struct_140ef59a0_rec*)(&((Struct_140ef59a0_unk08_el*)tree->entries)[idx].parentIndex);  // src: GUESS (medium)
                    rec->parentIndex = parentIdx;
                    (*(unsigned*)&rec->unk02) = 0xFFFF;
                    rec->nextSibling = 0xFFFF;
                    rec->node = child;
                    rec->hasLink = hasLink;
                    (*(unsigned short*)&rec->linkFlags) = 0;
                    if ((int)parentIdx >= 0)
                        ++((Struct_140ef59a0_unk08_el_2*)tree->entries)[parentIdx].childCount;
                    if ((int)prevIdx >= 0)
                        ((Struct_140ef59a0_unk08_el_2*)tree->entries)[prevIdx].nextSibling = newIdx;
                    prevIdx = newIdx;
                    result = sub_140ef59a0(tree, newIdx, (NiNode*)child);  // src: GUESS (low)
                    propagate = hasLink;
                }
                if (propagate) {
                    if ((int)parentIdx >= 0) {
                        ((Struct_140ef59a0_unk08_el_2*)tree->entries)[parentIdx].hasLinkedChild = 1;
                        int walk = ((Struct_140ef59a0_unk08_el_2*)tree->entries)[parentIdx].parentIndex;  // src: GUESS (low)
                        while (walk >= 0) {
                            size_t walkOff = 3ull * (unsigned)walk;  // src: GUESS (low)
                            ((Struct_140ef59a0_unk08_a*)tree->entries)->hasLinkedDescendant[walkOff].unk00 = 1;
                            walk = ((Struct_140ef59a0_unk08_el*)tree->entries)[walkOff].parentIndex;
                        }
                    }
                }
            }
            offset += 8;
        } while (--remaining);
    }
    return result;
}
