// NiTransformController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTransformController.h
#include "types/NiAVObject.h"
#include "types/NiBlendAccumTransformInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiSingleInterpController.h"
#include "types/NiTransformController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiTransformInterpolator.h"
#include <string.h>
#include "types/NiTransformData.h"
#include "types/NiBlendTransformInterpolator.h"
#include <stddef.h>
#include "types/NiObjectNET.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f69a40_targetObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f69a40_targetObj_2 {
    unsigned char _pad_0[0x48];
    float unk48;  // 48
};
static_assert(sizeof(Struct_140f69a40_targetObj_2) == 0x4C, "Struct_140f69a40_targetObj_2 layout");
}

namespace {
// Struct_140f69c90_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f69c90_cur_2 {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
    unsigned char _pad_8[0x1C];
    float unk24;  // 24
    unsigned char _pad_28[0x10];
    float unk38;  // 38
    unsigned char _pad_3C[0xC];
    float unk48;  // 48
};
static_assert(sizeof(Struct_140f69c90_cur_2) == 0x4C, "Struct_140f69c90_cur_2 layout");
}

namespace {
// Struct_140f69a40_targetObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f69a40_targetObj {
    unsigned char _pad_0[0x6C];
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
};
static_assert(sizeof(Struct_140f69a40_targetObj) == 0x7C, "Struct_140f69a40_targetObj layout");
}

namespace {
// Struct_140f69a40_xform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f69a40_xform {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x10];
    float unk1C;  // 1C
};
static_assert(sizeof(Struct_140f69a40_xform) == 0x20, "Struct_140f69a40_xform layout");
}

namespace {
// Struct_140f69c90_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140f69c90_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x8];
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x8];
    unsigned int unk34;  // 34
    unsigned char _pad_38[0x20];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0xC];
};
static_assert(sizeof(Struct_140f69c90_cur) == 0x68, "Struct_140f69c90_cur layout");
}

namespace {
// Struct_140f69b40_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f69b40_node {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140f69b40_node) == 0x10, "Struct_140f69b40_node layout");
}

namespace {
// Struct_140f69f40_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f69f40_rtti {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140f69f40_rtti) == 0x10, "Struct_140f69f40_rtti layout");
}

namespace {
// Struct_140f69b40_matchedInterp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f69b40_matchedInterp {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    unsigned char _pad_28[0xC];
    float unk34;                        // 34
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140f69b40_matchedInterp) == 0x40, "Struct_140f69b40_matchedInterp layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a553a0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiSingleInterpController_CopyMembers(NiSingleInterpController* self, void* obj, void* a2);  // 140f62de0
namespace {
// Restores the TLS tag word when the scope exits.
struct TagRestore {
    unsigned int* p;
    unsigned int v;
    __forceinline ~TagRestore() {
        *p = v;
    }
};
}
extern "C" float DAT_1417f4248;
extern "C" float DAT_141a53190;
extern "C" float DAT_141a53380;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[];
extern "C" char DAT_1417ed6c0[];
namespace {

struct QuatTransform {
    float trans[3];
    float rot[4];
    float scale;
};

}
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" char DAT_14331ebf8[];
extern "C" long long NiTransformData_ReplaceScaleAnim(NiTransformData* a1, void* a2, int a3, int a4);  // 140f70ed0
extern "C" char DAT_141a55590[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned int DAT_1420cedb8;
extern "C" char DAT_14331c4a8[];
extern "C" void operator_delete_sized();  // 1415a743c
struct MemoryManager;
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope() {
        slot = (int*)(((char**)__readgsqword(0x58))[(*(int*)&g_tls_index)] + 0x768);
        old = *slot;
        *slot = 0x3F;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_140f69540  name: NiTransformController::CreateClone  // src: FO4_PDB (NiTransformController::CreateClone, vttail_end sim 0.67)
// sub_140f69540: TLS-tag scoped alloc+init of NiTransformController (0x50 bytes), then sub_140f62de0.
NiTransformController* NiTransformController::CreateAndAttach(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f69540);
    // Per-thread tag word is set for the duration of the allocation.
    unsigned int* tagSlot = (unsigned int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    unsigned int savedTag = *tagSlot;  // src: GUESS (high)
    *tagSlot = 0x3F;
    TagRestore restore = {tagSlot, savedTag};  // src: GUESS (low)
    NiTransformController* result;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSingleInterpController* mem = (NiSingleInterpController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    result = (NiTransformController*)mem;
    if (mem) {
        mem->Construct();
        // Writes the vtable pointer at offset 0 of the new object.
        (*(void**)result) = NiTransformController_vftable;
    } else {
        result = nullptr;
    }
    NiSingleInterpController_CopyMembers(this, result, kCloning);
    return result;
}

// sub_140f69660  name: NiTransformController::IsEqual  // src: FO4_PDB (NiTransformController::IsEqual, vttail_end sim 1.00)
// sub_140f69660: returns (sub_140f62f60((NiSingleInterpController*)a1, a2) != 0)
bool NiTransformController::IsEqual(NiSingleInterpController* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f69660);
    return ((NiSingleInterpController*)this)->NiSingleInterpController::IsEqual(pkObject) != 0;
}

// sub_140f69730  name: NiTransformController::NiTransformController  // src: FO4_PDB (NiTransformController::NiTransformController, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
NiTransformController* NiTransformController::Construct() {
    SKD_FN(140f69730);
    ((NiSingleInterpController*)this)->Construct();
    *(void**)this = NiTransformController_vftable;
    return this;
}

// sub_140f69760  name: NiTransformController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiTransformController, by order between named slots)
// sub_140f69760: updates a target node's transform (translation, rotation matrix, scale) from an interpolator
void NiTransformController::Update(const float* UpdateData /* name src: FO4_PDB */) {
    SKD_FN(140f69760);
    uint16_t flags = this->flags;
    if (((uint8_t)(flags >> 5) & 1) != 0) {
        this->scaledTime = kFloat_NegMax_copy3;
    } else {
        if (((uint8_t)(flags >> 3) & 1) != 0) {
            if (*UpdateData != this->lastTime || ((uint8_t)(flags >> 7) & 1) != 0) {
                if (((uint8_t)(flags >> 6) & 1) == 0) {
                    this->flags = flags & 0xFF7Fu;
                    goto update_interp;
                }
                float scaledTime = this->ComputeScaledTime(*UpdateData);  // src: GUESS (medium) // retail: xmm1 = *time (the load shared with the compare above)
                if (scaledTime != this->scaledTime || ((*(uint8_t*)&this->flags >> 7) & 1) != 0) {
                    uint16_t curFlags = this->flags;  // src: GUESS (medium)
                    this->scaledTime = scaledTime;
                    this->flags = curFlags & 0xFF7Fu;
                    goto update_interp;
                }
            }
        }
        NiTransformInterpolator* interp = (NiTransformInterpolator*)(this->interpolator);
        if (!interp)
            return;
        if (!interp->AlwaysUpdate())
            return;
    }

update_interp:
    NiTransformInterpolator* interp = (NiTransformInterpolator*)(this->interpolator);
    if (!interp)
        return;
    NiObjectNET* target = this->target;
    if (!target)
        return;

    QuatTransform xform;  // src: GUESS (medium)
    xform.trans[0] = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    xform.trans[1] = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    xform.trans[2] = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    _mm_storeu_ps(xform.rot, _mm_loadu_ps((const float*)g_NiQuaternion));
    xform.scale = kFloat_NegMax_copy4;

    if (!interp->Update1(this->scaledTime, target, (void*)&xform)) {
        return;
    }

    NiAVObject* dst = (NiAVObject*)this->target;  // src: GUESS (medium)
    if (xform.trans[0] != kFloat_NegMax) {
        dst->local.translate.x = xform.trans[0];
        dst->local.translate.y = xform.trans[1];
        dst->local.translate.z = xform.trans[2];
    }

    float x = xform.rot[1];  // src: GUESS (medium)
    if (x != kFloat_NegMax) {
        float w = xform.rot[0];  // src: GUESS (medium)
        float y = xform.rot[2];  // src: GUESS (medium)
        float z = xform.rot[3];  // src: GUESS (medium)

        float x2 = x + x;  // src: GUESS (low)
        float y2 = y + y;  // src: GUESS (low)
        float z2 = z + z;  // src: GUESS (low)

        float xx2 = x * x2;  // src: GUESS (low)
        float xy2 = x * y2;  // src: GUESS (low)
        float xz2 = x * z2;  // src: GUESS (low)
        float yy2 = y * y2;  // src: GUESS (low)
        float yz2 = y * z2;  // src: GUESS (low)
        float zz2 = z * z2;  // src: GUESS (low)
        float wx2 = w * x2;  // src: GUESS (low)
        float wy2 = w * y2;  // src: GUESS (low)
        float wz2 = w * z2;  // src: GUESS (low)

        float one = kFloat_1_copy10;  // src: GUESS (medium)
        dst->local.rotate.entry[0][0] = one - (yy2 + zz2);
        dst->local.rotate.entry[1][0] = xy2 + wz2;
        dst->local.rotate.entry[0][1] = xy2 - wz2;
        dst->local.rotate.entry[2][0] = xz2 - wy2;
        dst->local.rotate.entry[1][2] = yz2 - wx2;
        dst->local.rotate.entry[2][1] = yz2 + wx2;
        dst->local.rotate.entry[0][2] = xz2 + wy2;
        dst->local.rotate.entry[1][1] = one - (xx2 + zz2);
        dst->local.rotate.entry[2][2] = one - (xx2 + yy2);
    }

    float s = xform.scale;  // src: GUESS (medium)
    if (s != kFloat_NegMax) {
        dst->local.scale = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(s), _mm_loadu_ps((const float*)kMask_AllA)));
    }
}

// sub_140f69a40  name: NiTransformController::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiTransformController, by order between named slots)
long long NiTransformController::CreatePoseInterpolator() {
    SKD_FN(140f69a40);
    Struct_140f69a40_targetObj* targetObj = (Struct_140f69a40_targetObj*)this->target;  // src: GUESS (medium) (target object's transform block at +0x48..+0x78)
    float rotQuat[4];  // src: GUESS (medium) (quaternion copied from +0x48)
    NiQuaternion_FromRotation(rotQuat, &((Struct_140f69a40_targetObj_2*)targetObj)->unk48);
    __m128 rot = _mm_loadu_ps(rotQuat);  // src: GUESS (medium)
    float scale = targetObj->unk78;  // src: GUESS (medium)
    float transX = targetObj->unk6C;  // src: GUESS (medium)
    float transY = targetObj->unk70;  // src: GUESS (medium)
    float transZ = targetObj->unk74;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // Allocated block is constructed in place by sub_140f637d0 (NiTransformInterpolator ctor).
    NiTransformInterpolator* interp = (NiTransformInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    if (!interp)
        return 0;
    char xform[0x20];  // src: GUESS (medium) (translation, rotation, scale record)
    ((Struct_140f69a40_xform*)xform)->unk00 = transX;
    ((Struct_140f69a40_xform*)xform)->unk04 = transY;
    ((Struct_140f69a40_xform*)xform)->unk08 = transZ;
    _mm_storeu_ps((float*)(xform + 0x0c), rot);
    ((Struct_140f69a40_xform*)xform)->unk1C = scale;
    return (long long)interp->Construct_140f637d0(xform);
}

// sub_140f69b40  name: NiTransformController::SynchronizePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x38 of NiTransformController, by order between named slots)
// sub_140f69b40: vtable list lookup for a2 vs DAT_14331ebf8, then copy float state from a1->[0x38] into v4 and notify callees.
void NiTransformController::SynchronizePoseInterpolator(char* interp /* src: GUESS (low) */) {
    SKD_FN(140f69b40);
    Struct_140f69b40_matchedInterp* matchedInterp;  // src: GUESS (medium) (a2 kept only if its class is found in the list)
    Struct_140f69b40_node* node;  // src: GUESS (medium) (walks list via +0x08 next link)
    int found;  // src: GUESS (medium)
    if (interp) {
        node = (Struct_140f69b40_node*)((char* (*)(char*))(*(NiTransformInterpolator_vtbl**)interp)->GetRTTI)(interp);
        found = 0;
        if (node) {
            while ((char*)node != NiTransformInterpolator_ms_RTTI) {
                node = (Struct_140f69b40_node*)node->unk08;
                if (!node)
                    goto L6;
            }
            found = 1;
        } else {
        L6:
            found = 0;
        }
        matchedInterp = 0;
        if (found)
            matchedInterp = (Struct_140f69b40_matchedInterp*)interp;
    } else {
        matchedInterp = 0;
    }

    Struct_140f69a40_targetObj* target = (Struct_140f69a40_targetObj*)this->target;  // src: GUESS (medium) (the controller's target object)
    float rot[4];  // src: GUESS (medium) (quaternion from target+0x48 matrix)
    NiQuaternion_FromRotation(rot, &((Struct_140f69a40_targetObj_2*)target)->unk48);
    float keyA = target->unk6C;  // src: GUESS (low) (float state copied to interpolator)
    float keyB = target->unk70;  // src: GUESS (low) (float state copied to interpolator)
    float keyC = target->unk74;  // src: GUESS (low) (float state copied to interpolator)
    float keyD = target->unk78;  // src: GUESS (low) (float state copied to interpolator)

    if (rot[1] != kFloat_NegMax) {
        _mm_storeu_ps(&matchedInterp->unk24, _mm_loadu_ps(rot));
        NiTransformData* ctlrA = (NiTransformData*)matchedInterp->unk38;  // src: GUESS (low) (callee at interpolator+0x38)
        if (ctlrA)
            ctlrA->ReplaceRotAnim(0, 0, 0);
    }
    if (keyD != kFloat_NegMax) {
        NiTransformData* ctlrB = (NiTransformData*)matchedInterp->unk38;  // src: GUESS (low) (callee at interpolator+0x38)
        matchedInterp->unk34 = keyD;
        if (ctlrB)
            NiTransformData_ReplaceScaleAnim(ctlrB, 0, 0, 0);
    }
    if (keyA != kFloat_NegMax) {
        NiTransformData* ctlrC = (NiTransformData*)matchedInterp->unk38;  // src: GUESS (low) (callee at interpolator+0x38)
        matchedInterp->unk18 = keyA;
        matchedInterp->unk1C = keyB;
        matchedInterp->unk20 = keyC;
        if (ctlrC)
            ctlrC->ReplacePosAnim(0, 0, 0);
    }
}

// sub_140f69c90  name: NiTransformController::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiTransformController, by order between named slots)
// sub_140f69c90: create NiBlendAccumTransformInterpolator (0x78 + 0x68-stride array) or 0x48 variant
NiBlendAccumTransformInterpolator* NiTransformController::CreateBlendInterpolator(char* extra /* src: GUESS (low) */, unsigned char blendFlags /* src: GUESS (low) */, bool accumulate /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) {
    SKD_FN(140f69c90);
    (void)((char*)this);
    (void)extra;
    if (accumulate) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        NiBlendAccumTransformInterpolator* blendInterp = (NiBlendAccumTransformInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
        if (!blendInterp)
            return 0;
        blendInterp->Construct_140f5cba0(blendFlags, weightThreshold, arraySize);  // src: GUESS (low)
        *(void**)blendInterp = NiBlendAccumTransformInterpolator_vftable;
        blendInterp->accumulatedTransformValueTranslate.x = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
        blendInterp->accumulatedTransformValueTranslate.y = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
        blendInterp->accumulatedTransformValueTranslate.z = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
        _mm_storeu_ps(&blendInterp->accumulatedTransformValueRotateW, _mm_loadu_ps((const float*)g_NiQuaternion));
        blendInterp->accumulatedTransformValueScale = kFloat_NegMax_copy4;
        blendInterp->accumArray = 0;
        blendInterp->reset = 0;
        unsigned char arrayCount = blendInterp->arraySize;  // src: GUESS (high) array count
        if (arrayCount) {
            u64 remaining = arrayCount;  // src: GUESS (high) loop counter
            u64 overflowHi;  // src: GUESS (high) mul high half
            unsigned long long allocSize = _umul128(0x68, remaining, &overflowHi);  // src: GUESS (high)
            if (overflowHi)
                allocSize = ~0ULL;
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            char* keyArray = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
            if (keyArray) {
                Struct_140f69c90_cur* cur = (Struct_140f69c90_cur*)(keyArray + 0xc);  // src: GUESS (medium) per-element cursor
                do {
                    *(float*)((char*)cur - 0x8) = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
                    *(float*)((char*)cur - 0x4) = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
                    *(float*)(cur) = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
                    _mm_storeu_ps(&((Struct_140f69c90_cur_2*)cur)->unk04, _mm_loadu_ps((const float*)g_NiQuaternion));
                    cur->unk14 = kFloat_NegMax_copy4;
                    cur->unk18 = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
                    cur->unk1C = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
                    cur->unk20 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
                    _mm_storeu_ps(&((Struct_140f69c90_cur_2*)cur)->unk24, _mm_loadu_ps((const float*)g_NiQuaternion));
                    *(unsigned int*)((char*)cur - 0xc) = 0xff7fffff;
                    *(unsigned int*)((char*)cur - 0x8) = 0xff7fffff;
                    cur->unk08 = 0xff7fffff;
                    *(unsigned int*)&cur->unk14 = 0xff7fffff;
                    *(unsigned int*)&cur->unk18 = 0xff7fffff;
                    cur->unk28 = 0xff7fffff;
                    cur->unk34 = 0xff7fffff;
                    _mm_storeu_ps(&((Struct_140f69c90_cur_2*)cur)->unk38, _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
                    _mm_storeu_ps(&((Struct_140f69c90_cur_2*)cur)->unk48, _mm_loadu_ps((const float*)g_Sun_Update_float));
                    cur->unk58 = g_Sun_Update_float_2;
                    ++cur;
                } while (--remaining);
                blendInterp->accumArray = keyArray;
            }
        }
        return blendInterp;  // src: GUESS (low)
    } else {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        NiBlendTransformInterpolator* plainInterp = (NiBlendTransformInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (low)
        if (!plainInterp)
            return 0;
        return (NiBlendAccumTransformInterpolator*)plainInterp->Construct_140f67ce0(blendFlags, weightThreshold, arraySize);
    }
}

// sub_140f69f40  name: NiTransformController::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiTransformController, by order between named slots)
// Vtable-slot-0x10 lookup on a2, then walks +8 links until reaching &DAT_14331c4a8; returns 1 if found, else 0.
char NiTransformController::InterpTargetIsCorrectType(char* pkTarget /* name src: FO4_PDB */) {
    SKD_FN(140f69f40);
    if (!pkTarget)
        return 0;
    // slot 0x10 (GetRTTI-style accessor) yields the object's type-info record
    Struct_140f69f40_rtti* rtti = (Struct_140f69f40_rtti*)(char*)((NiObjectNET*)pkTarget)->GetRTTI();  // src: GUESS (medium)
    if (!rtti)
        return 0;
    // walk the parent-type chain (+8 link); return 1 if the expected record is on it
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = (Struct_140f69f40_rtti*)rtti->unk08;  // src: GUESS (medium)
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_140f6a170  name: NiTransformController::~NiTransformController  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiTransformController, by order between named slots)
NiTransformController* NiTransformController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f6a170);
    NiTransformInterpolator* interp = (NiTransformInterpolator*)(this->interpolator);  // src: GUESS (medium) (field unk48, released below)
    if (interp && _InterlockedExchangeAdd((volatile long*)&interp->_refCount, -1) == 1)
        interp->DeleteThis();
    this->dtor();
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))(void*)&operator_delete_sized)(this, 0x50);
    return this;
}

// sub_140f69680  name: NiTransformController::CreateObject  // src: FO4_PDB (NiTransformController::CreateObject, grow rv6 G3)
// sub_140f69680: allocate and construct NiTransformController (0x50 bytes) under TLS tag 0x3F
// static
NiTransformController* NiTransformController::CreateObject() {
    SKD_FN(140f69680);
    TagScope tag;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiTransformController* ctrl = (NiTransformController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50ull, 0u, false);  // src: GUESS (medium)
    if (ctrl) {
        ctrl->Construct();  // src: GUESS (low)
        (*(void**)ctrl) = NiTransformController_vftable;  // vtable pointer of NiTransformController
        return ctrl;  // src: GUESS (low)
    }
    return nullptr;
}
