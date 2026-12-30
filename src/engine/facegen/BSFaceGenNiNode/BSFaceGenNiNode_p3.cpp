// BSFaceGenNiNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenNiNode.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenNiNode.cpp.
#include "types/BSFaceGenAnimationData.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "types/BSFaceGenNiNode.h"
#include "types/NiCloningProcess.h"
#include <windows.h>
#include "types/NiObjectNET.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140439ea0_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140439ea0_a1 {
    unsigned char _pad_0[0x20];
    void* morphData;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140439ea0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140439ea0_ret {
    unsigned char _pad_0[0x20];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
};
static_assert(sizeof(Struct_140439ea0_ret) == 0x30, "Struct_140439ea0_ret layout");
}

namespace {
// Struct_14043a060_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043a060_cursor {
    unsigned char _pad_0[0x150];
    long long phonemeWeights;                   // 150  src: GUESS (medium)
    unsigned int phonemeCount;                // 158  src: GUESS (medium)
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_14043a060_cursor) == 0x160, "Struct_14043a060_cursor layout");
}

// Opaque_14043aac0_r8Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043aac0_r8Arg;

// Opaque_14043aac0_r9Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043aac0_r9Arg;
extern "C" void BSFaceGenMorphDataHead_ApplyMorph_38370(char* self, int kind, unsigned idx, void* p, float f);  // 140438370
extern "C" char DAT_1431e76a8[];
extern "C" char DAT_1431e7650[];

// sub_140439450  name: BSFaceGenNiNode::CopyMembers  // src: FO4_PDB (?CopyMembers@BSFaceGenNiNode@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 4.6 above the next one)
// sub_140439450: Copies a BSFaceGenNiNode's state and animation-data reference into a destination node after the base clone step.
void BSFaceGenNiNode::CopyFrom(BSFaceGenNiNode* dst /* src: GUESS (high) */, NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(140439450);
    if (!dst)
        return;
    this->CopyMembers(dst, ctx);
    BSFaceGenAnimationData* oldDstAnim = dst->animationData;  // this: GUESS (medium)
    BSFaceGenAnimationData* srcAnim = this->animationData;  // this: GUESS (medium)
    if (oldDstAnim != srcAnim) {
        // Take a reference on the new object before releasing the old one.
        if (srcAnim)
            _InterlockedIncrement((volatile long*)&srcAnim->_refCount);
        dst->animationData = srcAnim;
        if (oldDstAnim) {
            if (_InterlockedExchangeAdd((volatile long*)&oldDstAnim->_refCount, -1) == 1)
                oldDstAnim->DeleteThis();
        }
    }
    _mm_storeu_ps((float*)&dst->baseRotation, _mm_loadu_ps((const float*)&this->baseRotation));
    _mm_storeu_ps(&dst->baseRotation.entry[1][1], _mm_loadu_ps(&this->baseRotation.entry[1][1]));
    dst->baseRotation.entry[2][2] = this->baseRotation.entry[2][2];
    dst->flags_160 = this->flags_160;
    dst->lastTime = this->lastTime;
}

// sub_140439df0  name: BSFaceGenNiNode::ApplyMorphWeights  // src: GUESS (confidence: medium) (loops 17 float weights from animation data, dispatches each in 0,1] to a handler)
void BSFaceGenNiNode::ApplyMorphWeights(void** ctx /* src: GUESS (low) */) {
    SKD_FN(140439df0);
    int i = 0;  // src: GUESS (high) loop index 0..16
    s64 byteOffset = 0;  // src: GUESS (high) byte offset into the float table, advances by 4
    do {
        BSFaceGenAnimationData* animData = this->animationData;  // src: GUESS (medium) animation data block
        if ((unsigned)i < animData->expression3.count) {
            float* weights = (float*)animData->expression3.values;  // src: GUESS (low) float table pointer
            float weight = *(float*)((char*)weights + byteOffset);  // src: GUESS (medium) per-slot weight
            if (weight > 0.0f && !(weight > 1.0f))
                BSFaceGenMorphDataHead_ApplyMorph_38370((char*)ctx[4], 1, i, ctx[0], weight);
        }
        ++i;
        byteOffset += 4;
    } while (i < 0x11);
}

// sub_140439ea0  name: BSFaceGenNiNode::UpdateMorphWeights  // src: GUESS (confidence: medium) (loops 17 float slots from animationData, dispatches nonzero weights via DispatchSlotHandler with kin)
__int64 BSFaceGenNiNode::UpdateMorphWeights(void** ctx /* src: GUESS (low) */) {
    SKD_FN(140439ea0);
    int i = 0;  // src: GUESS (medium) loop index 0..16
    __int64 byteOff = 0;  // src: GUESS (medium) i * 4, indexes a float array
    Struct_140439ea0_ret* ret = 0;  // src: GUESS (low) last value read, returned
    float weight;  // src: GUESS (low) value passed to the callee
    while (true) {
        unsigned sw = i - 8;  // src: GUESS (low) switch selector
        ret = (Struct_140439ea0_ret*)(i - 8);
        // Indices 8 and 9 use special paired-difference handling; the rest read a stored float directly.
        switch (sw) {
        case 0:
        case 3: {
            BSFaceGenAnimationData* anim = this->animationData;  // src: GUESS (low) animation data block
            unsigned count = anim->modifier3.count;  // src: GUESS (low) count of float slots
            float hi, lo, delta;  // src: GUESS (low) difference of two stored floats
            if (count <= 0xB) {
                hi = 0.0f;
            } else {
                ret = (Struct_140439ea0_ret*)*(__int64*)&anim->modifier3.values;
                hi = ret->unk2C;
            }
            if (count <= 8) {
                lo = 0.0f;
            } else {
                ret = (Struct_140439ea0_ret*)*(__int64*)&anim->modifier3.values;
                lo = ret->unk20;
            }
            delta = hi - lo;
            if (delta < 0.0f) {
                weight = -delta;
                delta = 0.0f;
            } else {
                weight = 0.0f;
            }
            if (i != 8)
                weight = delta;
            goto LABEL_27;
        }
        case 1:
        case 2: {
            BSFaceGenAnimationData* anim2 = this->animationData;  // src: GUESS (low) animation data block
            unsigned count2 = anim2->modifier3.count;  // src: GUESS (low) count of float slots
            float a, b, diff, mid;  // src: GUESS (low) difference of two stored floats
            if (count2 <= 0xA) {
                a = 0.0f;
            } else {
                ret = (Struct_140439ea0_ret*)*(__int64*)&anim2->modifier3.values;
                a = ret->unk28;
            }
            if (count2 <= 9) {
                b = 0.0f;
            } else {
                ret = (Struct_140439ea0_ret*)*(__int64*)&anim2->modifier3.values;
                b = ret->unk24;
            }
            diff = a - b;
            mid = diff;
            if (diff < 0.0f) {
                weight = -diff;
                mid = 0.0f;
            } else {
                weight = 0.0f;
            }
            if (i != 9)
                weight = mid;
            goto LABEL_27;
        }
        case 6:
        case 7:
        case 8:
            goto LABEL_30;
        default:
            ret = (Struct_140439ea0_ret*)*(__int64*)&this->animationData;
            if ((unsigned)i >= ((BSFaceGenAnimationData*)ret)->modifier3.count)
                goto LABEL_30;
            ret = (Struct_140439ea0_ret*)*(__int64*)&((BSFaceGenAnimationData*)ret)->modifier3.values;
            weight = *(float*)(byteOff + (__int64)ret);
            break;
        }
    LABEL_27:
        // Only weights in (0, 1] are dispatched to the slot handler.
        if (weight > 0.0f && weight <= 1.0f)
            BSFaceGenMorphDataHead_ApplyMorph_38370((char*)((Struct_140439ea0_a1*)ctx)->morphData, 2, i, ctx[0], weight);
    LABEL_30:
        ++i;
        byteOff += 4;
        if (i < 0x11)
            continue;
        return (__int64)ret;  // src: GUESS (low)
    }
}

// sub_14043a060  name: BSFaceGenNiNode::ApplyFacialPhonemes  // src: LE_MAP (?ApplyFacialPhonemes@BSFaceGenNiNode@@QAEXAAUFaceGenUpdateData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.0, 2.6 above the next one)
long long BSFaceGenNiNode::ApplyFacialPhonemes(void** params /* src: GUESS (medium) */) {
    SKD_FN(14043a060);
    int slotIndex = 0;  // src: GUESS (medium)
    long long offset = 0;  // src: GUESS (medium)
    Struct_14043a060_cursor* cursor;  // src: GUESS (low)
    do {
        cursor = (Struct_14043a060_cursor*)this->animationData;
        if ((unsigned)slotIndex < cursor->phonemeCount) {
            cursor = (Struct_14043a060_cursor*)cursor->phonemeWeights;  // weight array pointer
            float slotValue = *(float*)(offset + (long long)cursor);  // src: GUESS (medium)
            if (slotValue > 0.0f && slotValue <= 1.0f)
                BSFaceGenMorphDataHead_ApplyMorph_38370((char*)params[4], 0, slotIndex, params[0], *(float*)(offset + (long long)cursor));  // src: GUESS (low)
        }
        ++slotIndex;
        offset += 4;
    } while (slotIndex < 0x10);
    return (long long)cursor;  // src: GUESS (low)
}

// sub_14043a900  name: BSFaceGenNiNode::DecRef  // src: GUESS (confidence: medium) (atomic refcount decrement, DeleteThis at zero)
unsigned int BSFaceGenNiNode::DecRef() {
    SKD_FN(14043a900);
    this->UpdateAllChildrenMorphData(*(unsigned char*)&this->flags_160 & 1);
    // atomic decrement; the previous value tells us whether this was the last reference
    unsigned int prevCount = _InterlockedExchangeAdd((volatile long*)&this->_refCount, -1);  // src: GUESS (medium)
    if (prevCount == 1)
        return ((unsigned int (*)(BSFaceGenNiNode*))(*(BSFaceGenNiNode_vtbl**)(this))->DeleteThis)(this);  // slot 1 = DeleteThis
    return prevCount;  // src: GUESS (low)
}

// sub_14043aac0  name: BSFaceGenNiNode::RemoveFaceGenExtraData  // src: GUESS (confidence: medium) (recurses over child nodes; on geometry removes two extra-data keys via RemoveExtraDataByKey)
unsigned int BSFaceGenNiNode::RemoveFaceGenExtraData(BSFaceGenNiNode* targetNode /* src: GUESS (low) */) {
    SKD_FN(14043aac0);
    unsigned int result = 0;  // src: GUESS (medium)
    if (!this) return 0;
    BSGeometry* geometry = this->AsGeometry();  // src: GUESS (medium)
    if (geometry) {
        // geometry leaf: drop both FaceGen extra-data keys, then stop recursing
        Opaque_14043aac0_r8Arg* r8Arg;  // src: GUESS (low)
        Opaque_14043aac0_r9Arg* r9Arg;  // src: GUESS (low)
        ((NiObjectNET*)geometry)->RemoveExtraData((long long*)BSFaceGenBaseMorphExtraData_sTag, r8Arg, r9Arg);
        ((NiObjectNET*)geometry)->RemoveExtraData((long long*)BSTScatterTableKernel_QTerminatorAddr_deadbeef_23, r8Arg, r9Arg);
        return 0;
    }
    NiNode* node = this->AsNode();  // src: GUESS (medium)
    if (!node) return 0;
    unsigned int visited = 0;  // src: GUESS (medium)
    unsigned int childCount = node->children.freeIdx;  // src: GUESS (medium)
    if (childCount) {
        size_t offset = 0;  // src: GUESS (medium)
        while (result != 1) {  // a child returning 1 stops the walk
            result = ((BSFaceGenNiNode*)*(char**)((char*)node->children.data + offset))->RemoveFaceGenExtraData(targetNode);
            visited++;
            offset += 8;
            if (visited >= childCount) break;
        }
    }
    return result;
}
