// HitData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HitData.h
#include "types/NiRefObject.h"
#include "types/BGSAttackData.h"
#include "types/HitData.h"
#include "mem_tag_field_vcall.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESObjectWEAP.h"
#include "types/NiNode.h"
#include <stdint.h>
#include "types/BSHandleRefObject.h"
#include "types/ActorValueOwner.h"
#include "types/Struct_1407f1cc0.h"
#include "types/MagicTarget.h"
#include "types/BGSBodyPart.h"
#include "types/BGSBodyPartData.h"
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_1407efb90_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407efb90_record {
    unsigned int ref;                 // 00  src: GUESS (medium)
    float physicalDamage;                        // 04  src: GUESS (low)
    float otherDamage;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int pushBack;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    float staggerForce;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    float directionX;                        // 20  src: GUESS (medium)
    float directionY;                        // 24  src: GUESS (medium)
    float directionZ;                        // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    float positionX;                        // 30  src: GUESS (medium)
    float positionY;                        // 34  src: GUESS (medium)
    float positionZ;                        // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned int recordFlags;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1407efb90_record) == 0x48, "Struct_1407efb90_record layout");
}
extern "C" float HitData_CalculateStagger(Actor* a, Actor* b, TESObjectWEAP* c, float d);  // 1407f0690
namespace {
// Struct_1407f0330_targetData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f0330_targetData {
    void* rigidBody;                        // 00  src: GUESS (low)
    float posX;                        // 08  src: GUESS (medium)
    float posY;                        // 0C  src: GUESS (medium)
    float posZ;                        // 10  src: GUESS (low)
    float direction;                        // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f0330_targetData) == 0x18, "Struct_1407f0330_targetData layout");
}
struct Obj;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void TESHavokUtilities_PopTemporaryMass(char* a1);  // 140405b00
extern "C" void bhkRefObject_UnregisterCollisionListener(char* self);  // 140405be0
extern "C" bool TESHavokUtilities_IsNonSelfDamagingThrownObject(char* self);  // 140405c30
extern "C" float TESHavokUtilities_GetNonSelfDamagingThrownObjectSource(char* a1);  // 140405c60
extern "C" NiNode* Actor_GetClosestBone(void* self, float* startPos, float* dirIn);  // 140697030
extern "C" int Actor_GetDamageLocation(char* self, char* candidate);  // 1406972a0
extern "C" uint32_t DAT_14219e55c;
extern "C" uint32_t DAT_143230774;
extern "C" float DAT_1420ab3c0;
extern "C" Obj* DAT_143230778;
extern "C" float DAT_141b5be00;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" BGSBodyPartData* Actor_GetBodyPartData(char* obj);  // 140671af0
extern "C" float Actor_DifficultyLevelAdjustHealthModifier(void* self, float value, float delta);  // 1406892f0
extern "C" void CombatFormulas_CheckDismemberOrExplode(void* self, void* p, unsigned n, int a, int b, bool c, char* d, bool* e);  // 140420060

// sub_1407ef9e0  name: HitData::HitData  // src: LE_MAP (??0HitData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407ef9e0 -- release the intrusive ref at this->+0x28 (xadd -1 at +8; last -> vf[1](obj)). Compile: -EHs + per-call wrapper.
void HitData::Construct() {
    SKD_FN(1407ef9e0);
    BGSAttackData* intrusiveRef = this->attackData;  // src: GUESS (medium) intrusive ref held at +0x28
    if (intrusiveRef) {
        // refcount lives at +8; the thread that drops it to zero destroys the object
        if (_InterlockedExchangeAdd((long*)&intrusiveRef->_refCount, -1) == 1) { T_(((void (*)(void*))(*(const NiRefObject_vtbl**)intrusiveRef)->DeleteThis)(intrusiveRef)); }  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_1407efb90  name: HitData::InitializeHitData  // src: LE_MAP (?InitializeHitData@HitData@@QAEXAAVTrapData@@PAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407efb90: init of a1 from record a2 (floats scaled by 69.991249), optional lookup via a3, then f0690 call.
unsigned HitData::InitializeHitData(void* record__p, Actor* lookupObj /* src: GUESS (low) */) {
    SKD_FN(1407efb90);
    Struct_1407efb90_record* record /* src: GUESS (medium) */ = (Struct_1407efb90_record*)record__p;
    float sum = record->otherDamage + record->physicalDamage;  // src: GUESS (low)
    if (lookupObj) {
        unsigned out;  // src: GUESS (low)
        this->target = *((Actor*)lookupObj)->GetActorHandle(&out);
    }
    this->totalDamage = sum;
    this->physicalDamage = sum;
    this->ReduceDamage(false);
    this->DetermineOutcome();
    this->sourceRef = record->ref;
    this->hitPosition.x = record->positionX * 69.991249f;
    this->hitPosition.y = record->positionY * 69.991249f;
    this->hitPosition.z = record->positionZ * 69.991249f;
    this->hitDirection.x = record->directionX * 69.991249f;
    this->hitDirection.y = record->directionY * 69.991249f;
    unsigned saved = *(unsigned int*)&this->hitDirection.y;  // src: GUESS (low)
    this->hitDirection.z = record->directionZ * 69.991249f;
    *(unsigned int*)&this->hitDirection.y = saved;
    this->hitDirection.z = this->hitDirection.z;
    *(unsigned int*)&this->pushBack = record->pushBack;
    float value = HitData_CalculateStagger(0, lookupObj, 0, record->staggerForce);  // src: GUESS (low)
    this->stagger = value;
    unsigned recordFlags = record->recordFlags;  // src: GUESS (low)
    this->equipIndex = recordFlags;
    return recordFlags;  // src: GUESS (low)
}

// sub_1407f01a0  name: HitData::InitializeHitData  // src: LE_MAP (?InitializeHitData@HitData@@QAEXPAVActor@@0M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407f01a0: optional lookups into a1 fields, store float pair, reset via sub_1407f09d0, tail-call sub_1407f1cc0
void HitData::InitializeHitData(TESObjectREFR* first /* src: GUESS (low) */, TESObjectREFR* second /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    SKD_FN(1407f01a0);
    unsigned lookupOut;  // src: GUESS (low)
    // first is optional; both of its lookups write into this's cached slots
    if (first) {
        this->aggressor = *((Actor*)first)->GetActorHandle(&lookupOut);
        this->sourceRef = *first->GetHandle(&lookupOut);
    }
    if (second)
        this->target = *((Actor*)second)->GetActorHandle(&lookupOut);
    // same value stored to both float slots
    this->totalDamage = value;
    this->physicalDamage = value;
    this->ReduceDamage(false);
    this->DetermineOutcome();
}

// sub_1407f0330  name: HitData::InitializeImpactData  // src: LE_MAP (?InitializeImpactData@HitData@@QAEXPAVTESObjectREFR@@PAVActor@@MPAUDamageImpactData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// CombatTarget::InitFromActor
void HitData::InitFromActor(TESObjectREFR* unusedArg /* src: GUESS (high) */, TESObjectREFR* actorRef /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, void* targetData__p) {
    SKD_FN(1407f0330);
    Struct_1407f0330_targetData* targetData /* src: GUESS (medium) */ = (Struct_1407f0330_targetData*)targetData__p;
    (void)((void*)unusedArg);
    this->aggressor = BSUntypedPointerHandle_16_10_hNull;
    if (actorRef) {
        // resolve the actor's handle into the record
        unsigned outValue;  // src: GUESS (medium)
        this->target = *((Actor*)actorRef)->GetActorHandle(&outValue);
    }
    this->totalDamage = value;
    if (TESHavokUtilities_IsNonSelfDamagingThrownObject((char*)targetData->rigidBody)) {
        // special-case path for targets flagged by the check above
        this->aggressor = hPlayer;
        this->totalDamage = fMagicTelekinesisDamageBase + this->totalDamage;
        float mult = TESHavokUtilities_GetNonSelfDamagingThrownObjectSource((char*)targetData->rigidBody);  // src: GUESS (medium)
        this->totalDamage = mult * this->totalDamage;
        BGSEntryPoint_HandleEntryPoint(0x19, g_pPlayer, (char*)actorRef, (char*)&this->totalDamage);
        TESHavokUtilities_PopTemporaryMass((char*)targetData->rigidBody);
        bhkRefObject_UnregisterCollisionListener((char*)targetData->rigidBody);
    }
    this->physicalDamage = this->totalDamage;
    float posZ = targetData->posZ;  // src: GUESS (medium)
    float posX = (targetData->posX - actorRef->data.location.x) * kFloat_0p25 + actorRef->data.location.x;  // src: GUESS (medium)
    float posY = (targetData->posY - actorRef->data.location.y) * kFloat_0p25 + actorRef->data.location.y;  // src: GUESS (medium)
    this->hitPosition.z = posZ;
    this->hitPosition.x = posX;
    this->hitPosition.y = posY;
    float* rotData = &targetData->direction;  // src: GUESS (medium)
    this->hitDirection.x = rotData[0];
    this->hitDirection.y = rotData[1];
    this->hitDirection.z = rotData[2];
    if (actorRef) {
        // path query from the actor toward the target position
        float hitPos[3];  // src: GUESS (medium)
        hitPos[0] = targetData->posX;
        hitPos[1] = targetData->posY;
        hitPos[2] = targetData->posZ;
        NiNode* pathHandle = Actor_GetClosestBone(actorRef, hitPos, rotData);  // src: GUESS (low)
        this->damageLimb = Actor_GetDamageLocation((char*)actorRef, (char*)pathHandle);
    }
    this->ReduceDamage(true);
    this->DetermineOutcome();
}

// sub_1407f1cc0  name: HitData::DetermineOutcome  // src: FO4_PDB (?DetermineOutcome@HitData@@AEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void HitData::DetermineOutcome() {
    SKD_FN(1407f1cc0);
    int handleId = this->target;  // src: GUESS (medium)
    Actor* refObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handleId, (char**)&refObj);
    Actor* actor = refObj;  // src: GUESS (medium)
    if (actor) {
        Actor* checked = 0;  // src: GUESS (low)
        if ((char)actor->formType == 0x3E)
            checked = actor;
        if (checked && !(&static_cast<MagicTarget&>(*actor))->IsInvulnerable()) {
            float scale = 1.0f;  // src: GUESS (low)
            Struct_1407f1cc0* extra = (Struct_1407f1cc0*)*(char**)&this->VATSCommand;  // src: GUESS (low)
            if (extra) {
                unsigned char level = extra->unk08;  // src: GUESS (low)
                if (level > 1u)
                    scale = level;
            }
            unsigned count = 0;  // src: GUESS (low)
            bool forceBit = false;  // src: GUESS (low)
            bool flag = false;  // src: GUESS (low)
            if (*(int*)&this->damageLimb != -1) {
                BGSBodyPartData* node = Actor_GetBodyPartData((char*)actor);  // src: GUESS (low)
                if (node) {
                    BGSBodyPart* entry = (BGSBodyPart*)node->GetBodyPart(this->damageLimb);  // src: GUESS (low)
                    if (entry) {
                        unsigned char entryFlags = (*(char*)&entry->flags);  // src: GUESS (low)
                        if (entryFlags & 8) {
                            count = (unsigned char)(*(char*)&entry->explosionChance);
                            flag = (entryFlags & 0x40) != 0;
                            forceBit = (entryFlags & 0x40) != 0 && count >= 0x64;
                            float val = static_cast<ActorValueOwner&>(*actor).GetActorValue((unsigned)(signed char)(*(char*)&entry->actorValue));  // src: GUESS (low)
                            if (val > 0.0f && (val - this->targetedLimbDamage) <= 0.0f)
                                this->flags |= 0x100u;
                        }
                    }
                }
            }
            float threshold = static_cast<ActorValueOwner&>(*actor).GetActorValue(0x18);  // src: GUESS (low)
            float distance = Actor_DifficultyLevelAdjustHealthModifier(actor, -this->totalDamage, 0.0f);  // src: GUESS (low)
            float delta = threshold - (-distance * scale);  // src: GUESS (low)
            if (delta <= 0.0f) {
                this->flags |= 0x20u;
                if (*(int*)&this->damageLimb != -1) {
                    char hasFlag40 = 0;  // src: GUESS (low)
                    bool outFlag = forceBit;  // src: GUESS (low)
                    if (!forceBit) {
                        CombatFormulas_CheckDismemberOrExplode(&static_cast<ActorValueOwner&>(*actor), this->weapon, count, 0, 0, flag, &hasFlag40, &outFlag);
                        if (hasFlag40)
                            this->flags |= 0x40u;
                    }
                    if (outFlag)
                        this->flags |= 0x80u;
                }
            }
        }
    }
    if (actor) {
        // Drop the reference taken by the handle lookup; free the object when the count hits zero.
        long oldRefs = _InterlockedExchangeAdd((volatile long*)&actor->_refCount, -1);  // src: GUESS (medium)
        if (((oldRefs - 1) & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*actor).DeleteThis();
    }
}
