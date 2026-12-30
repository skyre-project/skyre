// RagdollFurnitureListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RagdollFurnitureListener.h
#include "types/Struct_140403a50.h"
#include <stddef.h>
#include "types/hkpRigidBody.h"
#include "types/RagdollFurnitureListener.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140403a50_unk30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140403a50_unk30 {
    unsigned char _pad_0[0x13];
    signed char flags;  // 13  src: GUESS (medium)
};
}

namespace {
// Struct_140403a50_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140403a50_candidate {
    unsigned char _pad_0[0x230];
    float linearVelocity;  // 230  src: GUESS (medium)
    unsigned char _pad_234[0xC];
    float angularVelocity;  // 240  src: GUESS (medium)
};
static_assert(sizeof(Struct_140403a50_candidate) == 0x244, "Struct_140403a50_candidate layout");
}
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_141867590;
extern "C" __m128 DAT_1418675a0;
extern "C" void* hkpEntity_getEntityListeners(hkpRigidBody* self);  // 1404041b0
extern "C" unsigned char* hkpEntity_isActive(hkpEntity* rcx, void* rdx);  // 140b4b240
namespace {
struct ArrayHeader {
    uintptr_t* data;
    uint16_t size;
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141823fe8[];
extern "C" char DAT_1418664b0[];
extern "C" void* DAT_1431e0b60;

// sub_140403a50  name: RagdollFurnitureListener::contactPointCallback  // src: LE_MAP (?contactPointCallback@RagdollFurnitureListener@@UAEXABVhkpContactPointEvent@@@Z, matched by vtable slot 0x0 of RagdollFurnitureListener)
// Checks SIMD bounding extents on an object and sets flag bit 0x8 on ctx[6]+0x13
void RagdollFurnitureListener::contactPointCallback(Struct_140403a50* ctx /* src: GUESS (medium) */) {
    SKD_FN(140403a50);
    hkpRigidBody* rootEntity = (hkpRigidBody*)(ctx->unk08);  // src: GUESS (low)
    if (!rootEntity)
        return;
    Struct_140403a50_candidate* candidate = (Struct_140403a50_candidate*)ctx->unk10;  // src: GUESS (low)
    if (!candidate)
        return;
    if (!ctx->unk30)
        return;

    uint32_t idx = 0;  // src: GUESS (medium)
    uintptr_t target = this ? (uintptr_t)&static_cast<hkpEntityListener&>(*this) : 0;  // src: GUESS (medium)
    ArrayHeader* arr = (ArrayHeader*)hkpEntity_getEntityListeners(rootEntity);  // src: GUESS (medium)
    uint16_t count = arr->size;
    if (count) {
        uintptr_t* p = arr->data;
        ptrdiff_t n = count;  // src: GUESS (high)
        ptrdiff_t i = 0;  // src: GUESS (high)
        // Linear search of the list for the this; 0xFFFFFFFF means not found
        while (*p != target) {
            ++idx;
            ++i;
            ++p;
            if (i >= n) {
                idx = 0xFFFFFFFF;
                break;
            }
        }
    } else {
        idx = 0xFFFFFFFF;
    }

    if (idx == 0xFFFFFFFF)
        candidate = (Struct_140403a50_candidate*)rootEntity;

    char temp;  // src: GUESS (low)
    if (!*hkpEntity_isActive((hkpEntity*)candidate, &temp) ||
        ((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(_mm_loadu_ps(&candidate->linearVelocity), kVec4_Zero_copy2), kMask_AllA_copy2), kVec4_0p1)) & 7) == 7 &&
         (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(_mm_loadu_ps(&candidate->angularVelocity), kVec4_Zero_copy2), kMask_AllA_copy2), kVec4_2)) & 7) == 7)) {
        ((Struct_140403a50_unk30*)ctx->unk30)->flags |= 8u;
    }
}

// sub_140403e10  name: RagdollFurnitureListener::`scalar deleting destructor'  // src: LE_MAP (??_GRagdollFurnitureListener@@UAEPAXI@Z, matched by vtable slot 0x3 of RagdollFurnitureListener)
// sub_140403e10: hkpContactListener/hkpEntityListener ctor; sets vptrs, optionally frees (size 0x10) when bit0 of a2 is set.
RagdollFurnitureListener* RagdollFurnitureListener::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140403e10);
    g_pRagdollFurnitureListener = 0;
    (*(void**)&static_cast<hkpEntityListener&>(*this)) = hkpEntityListener_vftable;
    (*(void**)this) = hkpContactListener_vftable;
    if (flags & 1)  // bit0: free the object after construction
        operator_delete_sized(this, 0x10);
    return this;
}
