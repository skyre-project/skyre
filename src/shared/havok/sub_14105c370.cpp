// name: BSVisit::TraverseScenegraphAVObjectsPostOrder<CalculateCOMAndMassFunctor>  // src: LE_MAP (matched by reading the code, confidence: high: children first, then sums mass-weighted centres; bhkRigidBody::CalculateTotalCenterOfMass uses it; LE map)
// Recursive child-tree walk with fallback: finds matching node and blends vector into *(blend)
#include "types/bhkCollisionObject.h"
#include "types/bhkRigidBody.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14105c370_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105c370_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105c370_unk00) == 0x20, "Struct_14105c370_unk00 layout");
}

namespace {
// Struct_14105c370_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c370_listNode {
    unsigned char _pad_0[0x8];
    Struct_14105c370_listNode* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105c370_listNode) == 0x10, "Struct_14105c370_listNode layout");
}

namespace {
// Struct_14105c370_blend: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105c370_blend {
    void* blendVec;                        // 00  src: GUESS (low)
    void* accum;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14105c370_blend) == 0x10, "Struct_14105c370_blend layout");
}

namespace {
// Struct_14105c370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105c370_self {
    Struct_14105c370_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* collisionObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105c370_self) == 0x48, "Struct_14105c370_self layout");
}

namespace {
// Struct_14105c370_childTree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105c370_childTree {
    unsigned char _pad_0[0x118];
    void* childArray;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14105c370_childTree) == 0x128, "Struct_14105c370_childTree layout");
}

struct Node1402fa190;
extern "C" bhkRigidBody* bhkCollisionObject_func(void* self /* src: GUESS (medium) */);
extern "C" float sub_14105c9d0(bhkRefObject* p);
extern "C" int sub_14105c370(Struct_14105c370_self* self, Struct_14105c370_blend* blend /* src: GUESS (medium) */);
extern "C" char DAT_143337690[];
extern "C" char DAT_14183dd50[];

extern "C" int sub_14105c370(Struct_14105c370_self* self, Struct_14105c370_blend* blend /* src: GUESS (medium) */) {
    int childHit = 0;  // src: GUESS (low)
    if (!self) return 0;
    Struct_14105c370_childTree* childTree = (Struct_14105c370_childTree*)(*(char* (**)(char*))(self->vtbl)->unk18)((char*)self);  // src: GUESS (medium)
    if (childTree) {
        unsigned childCount = childTree->childCount;  // src: GUESS (medium)
        if (childCount) {
            unsigned index = 0;  // src: GUESS (low)
            unsigned byteOffset = 0;  // src: GUESS (low)
            int childResult;  // src: GUESS (low)
            do {
                if (childHit == 1) return 1;
                childResult = sub_14105c370((Struct_14105c370_self*)(*(char**)((char*)childTree->childArray + byteOffset)), blend);
                index++;
                byteOffset += 8;
                childHit = childResult;
            } while (index < childCount);
            if (childResult == 1) return 1;
        }
    }
    {
        bhkCollisionObject* owner = (bhkCollisionObject*)self->collisionObject;  // src: GUESS (medium)
        bhkCollisionObject* chosen = 0;  // src: GUESS (medium)
        if (owner) {
            Struct_14105c370_listNode* listNode = (Struct_14105c370_listNode*)((char* (*)(char*))(*(bhkCollisionObject_vtbl**)owner)->GetRTTI)((char*)owner);  // src: GUESS (low)
            if (listNode) {
                while ((char*)listNode != fBS2HkScaleSC) {
                    listNode = listNode->next;
                    if (!listNode) goto notfound;
                }
                chosen = owner;
            }
        }
    notfound:
        if (chosen) {
            bhkRefObject* node = bhkCollisionObject_func(chosen);  // src: GUESS (medium)
            if (node) {
                float weight = sub_14105c9d0(node);  // src: GUESS (medium)
                __m128 weightVec = _mm_set_ss(weight);  // src: GUESS (medium)
                __m128 nodeVec;  // src: GUESS (medium)
                ((bhkRigidBody*)node)->GetCenterOfMassWorld(&nodeVec);
                float* accum = (float*)blend->accum;  // src: GUESS (medium)
                *accum = weight + *accum;
                float total = *accum;  // src: GUESS (medium)
                __m128 ratio = _mm_setzero_ps();  // src: GUESS (medium)
                if (total != 0.0f) {
                    ratio = _mm_div_ss(weightVec, _mm_set_ss(total));
                }
                __m128 ratioSplat = _mm_shuffle_ps(ratio, ratio, 0);  // src: GUESS (medium)
                __m128* blendVec = (__m128*)blend->blendVec;  // src: GUESS (medium)
                *blendVec = _mm_add_ps(
                    _mm_mul_ps(_mm_sub_ps(_mm_load_ps((float*)kVec4_1_copy2), ratioSplat), *blendVec),
                    _mm_mul_ps(ratioSplat, nodeVec));
            }
        }
    }
    return 0;
}
