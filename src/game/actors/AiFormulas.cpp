// AiFormulas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AiFormulas.h
#include "array_element.h"
#include "types/AiFormulas.h"
#include "ref_release.h"
#include "types/BSHandleRefObject.h"
#include "types/CombatAimController.h"
#include "types/CombatArea.h"
#include "types/ShadowSceneNode.h"
#include "types/BGSStoryTeller.h"
#include "types/ExtraTimeLeft.h"
#include "types/Actor.h"
#include "types/BSExtraData.h"
#include "types/ExtraCachedScale.h"
#include "types/ExtraScale.h"
#include "types/ExtraPackageData.h"
#include "types/CustomActorPackageData.h"
#include "types/TESForm.h"
#include "types/TESNPC.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESObjectWEAP.h"
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/BGSEntryPointFunctionData.h"
#include "types/ExtraFollower.h"
#include "types/NiNode.h"
#include "types/Struct_14043d490.h"
#include "types/BGSHeadPart.h"
#include "types/MovementWeightedPoseTrack.h"
#include "types/AIProcess.h"
#include "types/NiRefObject.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "types/Struct_14014b780.h"
#include "types/Struct_140560f80.h"
#include "flag_bit_getter.h"
#include "types/CombatMeleeAimController.h"
#include "types/ValueModifierEffect.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1405baa30.h"
#include "types/MagicItem.h"
#include "types/PlayerCamera.h"
#include "types/TESRace.h"
#include "types/BGSBodyPartData.h"
#include "types/BGSKeyword.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESObjectCELL.h"
#include "types/AlchemyItem.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/TESTopicInfo.h"
#include "types/ActorPackageData.h"
#include "types/PackageProcedureNodeState.h"
#include "types/TESPackage.h"
#include "types/TESTopic.h"
#include <math.h>
#include "types/TESWorldSpace.h"
#include "types/FixedStrings.h"
#include "types/ActorMover.h"
#include "types/MovementControllerNPC.h"
#include "global_names.h"  // global names
#include "types/PlayerCharacter.h"
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
namespace {
// Struct_14041d570_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041d570_entry {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}
namespace {
// Struct_14041d570_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14041d570_rec {
    void* follower;                        // 00  src: GUESS (medium)
    float distanceSquared;                        // 08  src: GUESS (medium)
    unsigned int unk0C;                 // 0C
    float radius;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" void* ExtraDataList_GetFollowerExtra(void* p);  // 140162d00
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* sz, void* alloc, unsigned n, unsigned esz);  // 140ce09f0
extern "C" char BSScrapArrayAllocator_Reallocate(void* arr, unsigned n, unsigned cur, unsigned a, unsigned b, unsigned esz);  // 140ce10a0
extern "C" char BSScrapArrayAllocator_Allocate(void* arr, unsigned n, unsigned esz);  // 140ce1010
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float Actor_GetBoundRadius(void* o);  // 140685900
extern "C" void sub_14041e000(void* arr, void* cmp, unsigned lo, unsigned hi);
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" float DAT_1420a0dc0;
namespace {
struct LockGuard_14041d570 {
    void* l;
    LockGuard_14041d570(void* p) : l(p) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard_14041d570() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
}
namespace {
struct Handle {
    char* p;
    Handle() : p(0) {}
    ~Handle() {
        if (p) {
            char* s = p + 0x20;
            refs::Release((BSHandleRefObject*)s);
        }
    }
};
}
namespace {
struct Arr {
    void* p0;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    Arr() : p0(0), data(0), cap(0) {
        BSTArrayBase_ctor(&size);
        size = 0;
    }
    ~Arr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
    }
};
}
namespace {
struct AF {
    void* vt;
    void* arr;
};
}
struct Obj;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" char DAT_1420a11e0[];
extern "C" char DAT_1420a11c8[];
extern "C" char DAT_1420a11b0[];
extern "C" char DAT_1420a1198[];
extern "C" char DAT_1420a1210[];
extern "C" char DAT_1420a11f8[];
extern "C" char DAT_1420a1258[];
extern "C" char DAT_1420a1240[];
extern "C" char DAT_1420a1228[];
extern "C" char DAT_1420a1288[];
extern "C" char DAT_1420a1270[];
extern "C" char DAT_141b5be14[];
// sub_14041da40 -- for table entry `idx` (32 bytes: four pointers to float holders, value at +8): compute a wrapped delta
// between the first two values (second biased by 24 when the first is larger), subtract 24 if still >= 24, and a plain
// delta of the other two.
namespace {
struct FV {
    char pad[8];
    float v;
};
struct Ent {
    FV* a;
    FV* b;
    FV* c;
    FV* d;
};
}
extern "C" Ent DAT_1420a10e0[];
extern "C" float DAT_1420a13c0;
extern "C" float DAT_1420a1420;
extern "C" float DAT_1420a1438;
extern "C" float DAT_1420a0d90;
extern "C" char DAT_1420a0d78[];
namespace {
// Struct_14041dae0_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14041dae0_idx {
    unsigned char _pad_0[0x8];
    float energyValue;  // 08  src: GUESS (low)
};
}
namespace {
// Struct_14041dae0_idx_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14041dae0_idx_b {
    unsigned char _pad_0[0x8];
    float durationValue;  // 08  src: GUESS (low)
};
}
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a0c28;
extern "C" float DAT_1420a0b68;
extern "C" float DAT_1420a0aa8;
extern "C" char* DAT_1420a10a8[];
extern "C" char* DAT_1420a1070[];
struct Actor;
extern "C" char DAT_1420a1378[];
extern "C" void* DAT_1431df300;
extern "C" bool Actor_GetEssential(Actor* a, bool b);  // 140674000
extern "C" float DAT_14209f128;
extern "C" float DAT_14209f140;
extern "C" float DAT_14209f158;
extern "C" float DAT_14209f170;
extern "C" float DAT_1420a0d48;
extern "C" float DAT_1420a0d60;

// sub_14041ccf0  name: AiFormulas::RandomHour  // src: FO4_PDB (?RandomHour@AiFormulas@@SAMMM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 9.7)
// sub_14041ccf0: clamp-style helper; if a>b, r=sub_1401d6e40(a,b+24), return (r-24<0)?r:r-24; else return a
// static
float AiFormulas::RandomHour(float value /* src: GUESS (low) */, float limit /* src: GUESS (low) */) {
    SKD_FN(14041ccf0);
    if (value > limit) {
        float shifted = limit + 24.0f;  // src: GUESS (low) 24-unit wrap offset
        float wrapped = BSRandom_Float(value, shifted);  // src: GUESS (low)
        float adjusted = wrapped - 24.0f;  // src: GUESS (low)
        if (adjusted < 0.0f)
            return wrapped;  // src: GUESS (low)
        return adjusted;  // src: GUESS (low)
    }
    return value;  // src: GUESS (low)
}

namespace {
// Struct_14041d570_arr_data_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_14041d570_arr_data_a_e0 {
    unsigned char unk00[0x10];          // 00
    float radius;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14041d570_arr_data_a_e0) == 0x18, "Struct_14041d570_arr_data_a_e0 layout");
// Struct_14041d570_arr_data_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14041d570_arr_data_a {
    Struct_14041d570_arr_data_a_e0 records[1];  // 00  src: GUESS (medium)
};
}

// sub_14041d570  name: AiFormulas::GetFollowRadiusFudgeForMultipleFollowers  // src: FO4_PDB (order: between 14041d3f0 and 14041d860; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 770, here 733)
// static
float AiFormulas::GetFollowRadiusFudgeForMultipleFollowers(Actor* self, float* refr /* src: GUESS (medium) */) {
    SKD_FN(14041d570);
    float result = 0.0f;  // src: GUESS (medium)
    if (refr) {
        LockGuard_14041d570 lg(refr + 0x22);
        ExtraFollower* list = (ExtraFollower*)ExtraDataList_GetFollowerExtra(refr + 0x1C);  // src: GUESS (low)
        if (list) {
            unsigned count = list->actorFollowers.size;  // src: GUESS (medium)
            if (count > 1) {
                Arr arr;
                AF f;
                f.vt = vtbl_1417efb40;
                f.arr = &arr;
                char ok = BSTArrayBase_InitialReserve(&arr.size, &f, count, 0x18);
                f.vt = vtbl_1417e1408;
                unsigned newSize = arr.size;  // src: GUESS (low)
                if (ok) newSize = count;
                arr.size = newSize;
                unsigned filled = 0;  // src: GUESS (medium)
                unsigned idx = 0;  // src: GUESS (medium)
                do {
                    Struct_14041d570_entry* entry = ARRAY_ELEMENT(Struct_14041d570_entry, list->actorFollowers.data, idx);  // src: GUESS (medium)
                    Handle handle;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(entry, &handle);
                    TESObjectREFR* ref = (TESObjectREFR*)(handle.p);  // src: GUESS (medium)
                    if (ref) {
                        Struct_14041d570_rec* rec = (Struct_14041d570_rec*)ARRAY_ELEMENT(Struct_14041d570_arr_data_a_e0, ((Struct_14041d570_arr_data_a*)arr.data)->records, filled)->unk00;  // src: GUESS (medium)
                        rec->follower = ref;
                        float dx = refr[0x15] - ref->data.location.x;
                        float dy = refr[0x16] - ref->data.location.y;
                        float dz = refr[0x17] - ref->data.location.z;
                        rec->distanceSquared = (dx * dx + dy * dy) + dz * dz;
                        rec->unk0C = entry->unk04;
                        rec->radius = Actor_GetBoundRadius(ref);
                        ++filled;
                    } else {
                        --count;
                    }
                    ++idx;
                } while (filled < count);
                unsigned finalCount;  // src: GUESS (medium)
                char r;
                if (!count || count == arr.size || count <= arr.cap ||
                    ((arr.cap ? (r = BSScrapArrayAllocator_Reallocate(&arr, count, arr.size, 0, 0, 0x18))
                              : (r = BSScrapArrayAllocator_Allocate(&arr, count, 0x18))),
                     r)) {
                    finalCount = count;
                    arr.size = count;
                } else {
                    finalCount = arr.size;
                }
                if (finalCount > 1) {
                    char dummy;
                    sub_14041e000(&arr, &dummy, 0, finalCount - 1);
                }
                float running = 0.0f;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (medium)
                if (count) {
                    float* cur = (float*)(arr.data + 0xC);  // src: GUESS (medium)
                    while (1) {
                        if (i)
                            running = running + ((ARRAY_ELEMENT(Struct_14041d570_arr_data_a_e0, ((Struct_14041d570_arr_data_a*)arr.data)->records, (i - 1))->radius + cur[1]) + fFollowSpaceBetweenFollowers);
                        float runMax = (*cur > running) ? *cur : running;  // src: GUESS (medium)
                        running = runMax;
                        if (*(void**)(cur - 3) == (void*)self) {
                            result = runMax - *cur;
                            break;
                        }
                        ++i;
                        cur += 6;
                        if (i >= count) break;
                    }
                }
            }
        }
        return result;
    }
    return 0.0f;
}

// sub_14041d860  name: AiFormulas::ComputePickpocketSuccess  // src: FO4_PDB (?ComputePickpocketSuccess@AiFormulas@@SAHMMIMPEAVActor@@0PEAVTESForm@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: AIFormulas::ComputePickpocketSuccess)
// sub_14041d860: blend four float terms (optional -C), call sub_14038cff0(0x38,...), clamp and round to int.
// static
int AiFormulas::ComputePickpocketSuccess(float skillA /* src: GUESS (low) skill/term A */, float skillB /* src: GUESS (low) skill/term B */, unsigned int itemValue /* src: GUESS (low) item value */, float itemWeight /* src: GUESS (low) item weight */, PlayerCharacter* target /* src: GUESS (low) target object */, __int64 calleeArg6 /* src: GUESS (low) passed through to callee */, char applyPenalty /* src: GUESS (low) apply penalty flag */, __int64 calleeArg8 /* src: GUESS (low) passed through to callee */) {
    SKD_FN(14041d860);
    float successChance;  // src: GUESS (low) blended pre-clamp chance
    successChance = (float)((float)((float)((float)(*(float*)fPickPocketTargetSkillMult * skillB) + *(float*)fPickPocketTargetSkillBase) + (float)((float)(*(float*)fPickPocketActorSkillMult * skillA) + *(float*)fPickPocketActorSkillBase)) + (float)((float)((float)itemValue * *(float*)fPickPocketAmountMult) + *(float*)fPickPocketAmountBase)) + (float)((float)(*(float*)fPickPocketWeightMult * itemWeight) + *(float*)fPickPocketWeightBase);
    if (applyPenalty)
        successChance = successChance - *(float*)fPickPocketDetected;
    BGSEntryPoint_HandleEntryPoint(0x38, (Obj*)target, calleeArg6, calleeArg8, &successChance);
    float clamped = successChance;  // src: GUESS (medium) copy used for clamping
    if (clamped > *(float*)fPickPocketMaxChance)
        clamped = *(float*)fPickPocketMaxChance;
    else if (clamped < *(float*)fPickPocketMinChance)
        clamped = *(float*)fPickPocketMinChance;
    int whole = clamped;  // src: GUESS (medium) integer part
    float wholeF = whole;  // src: GUESS (medium) integer part as float
    float frac = clamped - wholeF;  // src: GUESS (medium) fractional part
    return (int)(float)(whole + (frac >= *(float*)kFloat_0p5_copy3));
}

extern "C" float DAT_14209fb00;
extern "C" float DAT_14209fb18;
extern "C" float DAT_14209fb30;
// sub_14041d990  name: AiFormulas::ComputeTimeTillNextWander  // src: FO4_PDB (AiFormulas::ComputeTimeTillNextWander, exact hash of the masked bytes, unique on both sides)
// sub_14041d990: a random time up to half of what the energy level leaves of the longest wander
// static
float AiFormulas::ComputeTimeTillNextWander(int energy /* src: GUESS (medium) (scaled by fAIEngergyLevelMult) */) {
    SKD_FN(14041d990);
    float remaining = fAIMaxWanderTime - ((float)energy * fAIEngergyLevelMult + fAIEnergyLevelBase);  // src: GUESS (low)
    return BSRandom_Float(0.0f, remaining * 0.5f);
}

// sub_14041da40  name: AiFormulas::ComputeRandomSandboxActivityStartAndDuration  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AiFormulas::ComputeRandomSandboxActivityStartAndDuration: draws a random hour between two settings of the activity and takes the duration from the others; the sandbox procedures choose their activity with it)
// sub_14041da40 -- for table entry `idx` (32 bytes: four pointers to float holders, value at +8): compute a wrapped delta
// between the first two values (second biased by 24 when the first is larger), subtract 24 if still >= 24, and a plain
// delta of the other two.
// static
void AiFormulas::ComputeRandomSandboxActivityStartAndDuration(int idx /* src: GUESS (high) */, float* out1 /* src: GUESS (medium) */, float* out2 /* src: GUESS (medium) */) {
    SKD_FN(14041da40);
    Ent* e = &g_pSettingT_7[idx];  // src: GUESS (medium) entry pointer for idx
    float a = e->a->v;  // src: GUESS (medium) first value
    float b = e->b->v;  // src: GUESS (medium) second value
    if (a > b) b += 24.0f;  // wrap second value into the same window as the first
    float r = BSRandom_Float(a, b);  // src: GUESS (medium) wrapped delta
    if (0.0f <= r - 24.0f) r = r - 24.0f;
    *out1 = r;
    *out2 = BSRandom_Float(e->c->v, e->d->v);
}

// sub_14041dcb0  name: AiFormulas::CalcBleedoutTimer  // src: LE_MAP (?CalcBleedoutTimer@AiFormulas@@SAMMM@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 1)
// sub_14041dcb0: compute clamped scaled relative difference ((a2 - a1) / a2) * DAT_1420a13c0
// static
float AiFormulas::CalcBleedoutTimer(float health /* src: GUESS (medium) */, float maxHealth /* src: GUESS (medium) */) {
    SKD_FN(14041dcb0);
    float v = 0.0f;
    if (maxHealth > 0.0f)
        v = ((maxHealth - health) / maxHealth) * fBleedoutRate;
    return v >= 0.0f ? v : 0.0f;
}

// sub_14041dce0  name: AiFormulas::ApplySpeechCraftFavorModifier  // src: FO4_PDB (AiFormulas::ApplySpeechCraftFavorModifier, exact hash of the masked bytes, unique on both sides)
// sub_14041dce0: linear interpolation between DAT_1420a1438 and DAT_1420a1420 by favorPercent * 0.01f, scaled by baseValue
// static
float AiFormulas::ApplySpeechCraftFavorModifier(float baseValue /* src: GUESS (medium) */, float favorPercent /* src: GUESS (medium) */) {
    SKD_FN(14041dce0);
    return ((fSpeechcraftFavorMin - fSpeechcraftFavorMax) * (favorPercent * 0.01f) + fSpeechcraftFavorMax) * baseValue;
}

// sub_14041d510  name: AiFormulas::GetFollowRadiusStartMoving  // src: FO4_PDB (order: between 14041d3f0 and 14041d860; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 24, here 24)
// sub_14041d510: returns baseRadius + DAT_1420a0d90 * 0.5f
// static
float AiFormulas::GetFollowRadiusStartMoving(float baseRadius /* src: GUESS (high) */) {
    SKD_FN(14041d510);
    return (fFollowMatchSpeedZoneWidth * 0.5f) + baseRadius;
}

// sub_14041d550  name: AiFormulas::GetFollowRadiusWalk  // src: FO4_PDB (AiFormulas::GetFollowRadiusWalk, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// static
float AiFormulas::GetFollowRadiusWalk(float scale /* src: GUESS (low) */) {
    SKD_FN(14041d550);
    return *(float*)DAT_1420a0d78 * scale;
}

// sub_14041dae0  name: AiFormulas::ComputeRandomSandboxSubProcessDuration  // src: FO4_PDB (order: between 14041d990 and 14041dcb0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 104, here 104)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
float AiFormulas::ComputeRandomSandboxSubProcessDuration(float scale /* src: GUESS (low) */, int idx /* src: GUESS (medium) */) {
    SKD_FN(14041dae0);
    float one = kFloat_1_copy10;  // src: GUESS (medium)
    float rangeMult = fSandboxDurationRangeMult;  // src: GUESS (low)
    float v = fSandboxEnergyMult * ((Struct_14041dae0_idx*)g_pSettingT_6[idx])->energyValue;  // src: GUESS (low)
    float w = fSandboxDurationBase * ((Struct_14041dae0_idx_b*)g_pSettingT_5[idx])->durationValue;  // src: GUESS (low)
    v = v * scale;
    v = (v + one) * w;
    return BSRandom_Float((one - rangeMult) * v, (rangeMult + one) * v);
}

// sub_14041db80  name: AiFormulas::AVDeriveRegenRate  // src: GUESS (confidence: high) (derive function of HealRate, MagickaRate and StaminaRate; returns the race's regen values)
// sub_14041db80: float accessor keyed by a2 (0x1b/0x1c/0x1d) on the object at a1-0xB8, with a gated check path
// static
float AiFormulas::AVDeriveRegenRate_1db80(char* subobjectPtr /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    SKD_FN(14041db80);
    Actor* actor = (Actor*)(subobjectPtr ? subobjectPtr - 0xB8 : 0);  // src: GUESS (high) (Actor sits at -0xB8 from the subobject)
    if (key == 0x1b) {
        // Gated path: only applies when the global flag is set and the actor is not DAT_1431df300
        if (bHealthRegenFromRacePlayerOnly_General[0] != 0) {
            if (((char*)actor) != (char*)TESObjectREFR_pPlayerRefr) {
                TESRace* raceObj = actor->race;  // src: GUESS (medium) (race object read from actor)
                if (raceObj->GetPlayable()) {
                    if (!Actor_GetEssential(actor, true))
                        return 0.0f;
                }
            }
        }
        return ((TESRace*)actor->race)->data.healthRegen;
    }
    if (key == 0x1c)
        return ((TESRace*)actor->race)->data.magickaRegen;
    if (key == 0x1d)
        return ((TESRace*)actor->race)->data.staminaRegen;
    return 0.0f;
}

// sub_14041d480  name: AiFormulas::GetIndexedFloatSetting  // src: GUESS (confidence: low) (switch on 0..3 index returns one of four float globals, default 1.0f; only caller is Actor::ApplyCur)
// sub_14041d480: returns a float setting based on a 0..3 index, or 1.0f by default.
// static
float AiFormulas::GetIndexedFloatSetting(int settingIndex /* src: GUESS (high) */) {
    SKD_FN(14041d480);
    switch (settingIndex) {
    case 0:
        return fWaterKnockdownSizeSmall;
    case 1:
        return fWaterKnockdownSizeNormal;
    case 2:
        return fWaterKnockdownSizeLarge;
    case 3:
        return fWaterKnockdownSizeVeryLarge;
    default:
        return 1.0f;
    }
}

// sub_14041d4d0  name: AiFormulas::GetFollowRadiusStop  // src: GUESS (confidence: medium) (larger of radius times fFollowStopZoneMinMult and radius less fFollowSlowdownZoneWidth; first of the GetFollowRadius functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14041d4d0: computes max(a1 - DAT_1420a0d48, a1 * DAT_1420a0d60)
// static
float AiFormulas::GetFollowRadiusStop(float base /* src: GUESS (medium) */) {
    SKD_FN(14041d4d0);
    float scaled = base * fFollowStopZoneMinMult;
    float lowered = base - fFollowSlowdownZoneWidth;
    return scaled >= lowered ? scaled : lowered;
}
