// CombatUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatUtilities.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatUtilities.cpp.
#include "types/CombatUtilities.h"
#include <xmmintrin.h>
#include <float.h>
#include "polymorphic_object.h"
#include "types/Actor.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include <stddef.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/RefrInteraction.h"
#include "types/MiddleHighProcessData.h"
#include "types/TES.h"
#include "types/Struct_1401d3420.h"
#include "types/TESObjectCELL.h"
#include "types/NiLight.h"
#include "types/BSLight.h"
#include "types/NiNode.h"
#include "types/TESForm.h"
#include "types/ShadowSceneNode.h"
#include "types/TESObjectREFR.h"
#include "types/ImageSpaceManager.h"
#include "types/ActorValueOwner.h"
#include "types/bhkNiCollisionObject.h"
#include "types/TESPackage.h"
#include "types/PlayerCharacter.h"
#include "types/TESCamera.h"
#include "types/PlayerCamera.h"
#include "types/Struct_140772620.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "types/Struct_1401bb0c0.h"
#include "types/BSHandleRefObject.h"
#include "types/AIProcess.h"
#include "types/Struct_14077c280.h"
#include "types/IPostAnimationChannelUpdateFunctor.h"
#include "types/BSTEventSource.h"
#include "types/Struct_140547a50.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectARMO.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSProjectile.h"
#include "types/TESAmmo.h"
#include "types/bhkCollisionFilter.h"
#include "types/CombatController.h"
#include "types/TESCombatStyle.h"
#include "types/Struct_140563540.h"
extern "C" float TESObjectREFR_GetHeight(Actor* p);
struct Actor;
extern "C" void NiPoint3_Unitize(float* p);
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(float* p);
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141b5be30;
extern "C" float crt_cosf(float x);
extern "C" float sub_14041fba0(float x);
typedef void* P;
extern "C" int BGSProjectile_GetCollisionLayer(void* self);
extern "C" bool sub_140266140(void* self);
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);
extern "C" NiNode* CombatUtilities_CalculateProjectileLOS_68130(TESObjectREFR* a1, BGSProjectile* a2, char* a3);
extern "C" __m128 sincosf_a8050(float x);
extern "C" float asinf_a9900(float a0);
extern "C" float crt_tanf(float angle);
extern "C" float DAT_1417fde5c;
extern "C" float DAT_14181ab90;
extern "C" __m128 DAT_1419ba670;
extern "C" int DAT_1420a49a0;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" float DAT_143254bc0;
extern "C" void SpecificItemCollector_Init(void* collector, int layer, int* filterOut);
extern "C" void* vtbl_141867650[];
namespace {
struct alignas(16) SpecificItemCollector {
    void* vftable;
    float unk08;
    uint32_t pad0C;
    float unk10[3];
    uint32_t pad1C;
    float unk20;
    int32_t unk24;
    int32_t unk28;
    uint32_t pad2C;
    uint32_t unk30;
    uint32_t pad34[7];
    uint32_t unk50;
    uint32_t pad54[3];
    uint64_t unk60;
    uint64_t pad68;
    uint32_t unk70;
    uint32_t pad74[3];

    __forceinline SpecificItemCollector(int layer, int* filterOut) {
        unk60 = 0;
        unk20 = 1.0f;
        unk24 = -1;
        unk28 = -1;
        unk50 = 0;
        unk30 = 0xFFFFFFFF;
        unk08 = 1.0f;
        vftable = vtbl_141867650;
        unk70 = 0;
        SpecificItemCollector_Init(this, layer, filterOut);
    }

    __forceinline ~SpecificItemCollector() {}
};
}
namespace {
struct alignas(16) bhkPickData {
    __m128 from;
    __m128 to;
    uint8_t unk20;
    uint8_t pad21[3];
    uint32_t filterInfo;
    uint8_t pad28[24];
    float unk40;
    int32_t unk44;
    int32_t unk48;
    uint32_t pad4C;
    uint32_t unk50;
    uint8_t pad54[28];
    uint32_t unk70;
    uint8_t pad74[12];
    uint64_t unk80;
    uint64_t pad88;
    __m128 unk90;
    uint64_t unkA0;
    void* collector;
    __m128i unkB0;
    uint8_t unkC0;
    uint8_t padC1[15];
};
}

#pragma pack(push, 1)

#pragma pack(pop)

extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);
struct TESObjectREFR;
// Opaque_1408671b0_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408671b0_ret;
extern "C" float* CombatUtilities_GetTargetAttackLocation(void*, TESObjectREFR*, int);
extern "C" void* CombatUtilities_GetProjectedPointForTarget_672d0(void*, const void*, const void*, const void*, float, float, char);

// sub_140866a70  name: CombatUtilities::GetAttackerTargetExtents  // src: FO4_PDB (?GetAttackerTargetExtents@CombatUtilities@@SAMPEBVActor@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 3.4)
// static
float CombatUtilities::GetAttackerTargetExtents(Actor* self, Actor* second /* src: GUESS (low) */) {
    SKD_FN(140866a70);
    float sum = TESObjectREFR_GetHeight(self);  // src: GUESS (medium)
    if (second) {
        sum = sum + TESObjectREFR_GetHeight(second);  // src: GUESS (low)
    }
    return sum;  // src: GUESS (low)
}

// sub_140866bb0  name: CombatUtilities::GetAngleToTarget  // src: FO4_PDB (?GetAngleToTarget@CombatUtilities@@SAMPEAVActor@@0AEAM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 10.2)
// static
float CombatUtilities::GetAngleToTarget(Actor* self, float* target /* src: GUESS (medium) */, int* outFlag /* src: GUESS (low) */) {
    SKD_FN(140866bb0);  // src: GUESS (confidence: low) (read off the code: self -> Actor)
    *outFlag = 0;
    if (!self || !target || self->combatController == nullptr)
        return 0.0f;
    float delta[3];  // src: GUESS (medium) offset from self to target
    delta[0] = target[0x15] - self->data.location.x;
    delta[1] = target[0x16] - self->data.location.y;
    delta[2] = target[0x17] - self->data.location.z;
    NiPoint3_Unitize(delta);
    float angle = NiPoint3_GetUnclampedZAngleFromVector(delta);  // src: GUESS (medium) heading of delta
    float diff = angle - self->GetHeading(0);  // src: GUESS (medium) angle minus self's reference angle
    // wrap the difference into [-pi, pi]
    if (diff != 0.0f) {
        if (diff >= 0.0f) {
            if (diff > kFloat_3p141593)
                return kFloat_6p283185 - diff;
        } else if (diff <= kFloat_Neg3p141593) {
            return diff + kFloat_6p283185;
        }
    }
    return diff;  // src: GUESS (low)
}

// sub_140868da0  name: CombatUtilities::IsActorUsingUnarmed  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatUtilities::IsActorUsingUnarmed: true if both hands of the actor's process are empty; the attack values take the unarmed ones then)
// static
bool CombatUtilities::IsActorUsingUnarmed(Actor* self) {
    SKD_FN(140868da0);
    AIProcess* process = self->currentProcess;  // src: GUESS (medium) (AI process of the actor)
    return process && !AIProcess_GetEquippedLeftHand((char*)process) && !AIProcess_GetEquippedRightHand((char*)self->currentProcess);
}

// sub_1408671b0  name: CombatUtilities::GetProjectedPointForTarget  // src: FO4_PDB (order: between 140866ea0 and 140868f20; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 262, here 279)
// sub_1408671b0 -- build three vec3 temporaries and forward to sub_1408672d0: A = *v; B = (the vec3 that
// sub_140866d90(&A0, obj, p6) produced); C = (the vec3 obj->vfunc[0x430/8] reports); i.e. the earlier values rotate
// A0 -> B and the reported vec -> C while A is overwritten with *v. Returns `ret`.
// static
void* CombatUtilities::GetProjectedPointForTarget_1408671b0(void* ret__p, float* srcVec /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (low) */, float scaleA /* src: GUESS (low) */, float scaleB /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1408671b0);
    Opaque_1408671b0_ret* ret = (Opaque_1408671b0_ret*)ret__p;
    float vecA[3];  // src: GUESS (medium)
    float vecB[3];  // src: GUESS (medium)
    float vecC[3];  // src: GUESS (medium)
    CombatUtilities_GetTargetAttackLocation(vecA, obj, flags);
    vecB[0] = 0.0f;
    vecB[1] = 0.0f;
    vecB[2] = 0.0f;
    obj->GetLinearVelocity((void*)vecB);
    vecC[0] = vecB[0];
    vecC[1] = vecB[1];
    vecC[2] = vecB[2];
    vecB[1] = vecA[1];
    vecB[0] = vecA[0];
    vecB[2] = vecA[2];
    vecA[0] = srcVec[0];
    vecA[2] = srcVec[2];
    vecA[1] = srcVec[1];
    CombatUtilities_GetProjectedPointForTarget_672d0(ret, vecA, vecB, vecC, scaleA, scaleB, flag);
    return ret;
}
