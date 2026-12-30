// LockUtils__FindActorToWarn: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LockUtils__FindActorToWarn.h
#include "types/LockUtils__FindActorToWarn.h"
#include "types/Character.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include "types/DetectionState.h"
#include <intrin.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;
struct ActorKnowledge;
struct DetectionState;
struct PlayerCharacter;
namespace {
// Struct_140477590_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140477590_unk00 {
    unsigned char _pad_0[0x60];
    char* parentCell;  // 60  // src: FO4_PDB (confidence: medium) (TESObjectREFR::pParentCell)
};
static_assert(sizeof(Struct_140477590_unk00) == 0x68, "Struct_140477590_unk00 layout");
}
namespace {
// Struct_140477590_refHandle_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140477590_refHandle::unk00; class not known)
struct Struct_140477590_refHandle_unk00 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140477590_refHandle_unk00) == 0x18, "Struct_140477590_refHandle_unk00 layout");
}
namespace {
// Struct_140477590_refHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140477590_refHandle {
    Struct_140477590_refHandle_unk00* knowledge;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140477590_refHandle) == 0x8, "Struct_140477590_refHandle layout");
}
namespace {
// Struct_140477590_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140477590_owner {
    Struct_140477590_unk00* actor;      // 00  // src: FO4_PDB (confidence: medium) (LockUtils::FindActorToWarn::pActor)
    void* actorToWarn;                        // 08  src: GUESS (medium)
    char needToRepeat;                  // 10  // src: FO4_PDB (confidence: medium) (LockUtils::FindActorToWarn::bNeedToRepeat)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140477590_owner) == 0x18, "Struct_140477590_owner layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_IsKnockedDown(void* a);  // 140687a20
extern "C" unsigned char Actor_IsHostileToActorWithThreshold(Actor* self, Actor* a, unsigned char flag);  // 14068c110
extern "C" bool PlayerCharacter_IsSleepingorResting(PlayerCharacter* a);  // 140741350
extern "C" DetectionState* ActorKnowledge_RequestDetectionState(ActorKnowledge* self, int kind);  // 1407c3eb0
extern "C" char* DAT_1431df300;
extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_14324430c;
extern "C" unsigned int DAT_1420a02b0;
namespace {
struct Rel {
    char* p;
    ~Rel() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            (*(void (**)(void*))(*(char**)(p + 0x20) + 8))(p + 0x20);
    }
};
}

// sub_140477590  name: LockUtils::FindActorToWarn::operator()  // src: FO4_PDB (order: between 140477380 and 140477730; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 422, here 401)
// Resolves a candidate handle, validates it against a1's cached object, and records it on success (refcount released by guard).
long long LockUtils__FindActorToWarn::sub_140477590(long long unusedArg /* src: GUESS (high) */, void* refHandle__p) {
    SKD_FN(140477590);
    Struct_140477590_owner* owner /* src: GUESS (low) */ = (Struct_140477590_owner*)this;
    Struct_140477590_refHandle* refHandle /* src: GUESS (medium) */ = (Struct_140477590_refHandle*)refHandle__p;
    Rel guard;  // src: GUESS (high) -- RAII refcount release
    guard.p = 0;
    unsigned int result = 1;  // src: GUESS (medium) -- 1 = not recorded
    unsigned int handleValue = refHandle->knowledge->unk14;  // src: GUESS (medium)
    Character* resolvedRef = 0;  // src: GUESS (medium)
    // BSPointerHandle::get
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleValue, &resolvedRef);
    Character* target = resolvedRef;  // src: GUESS (medium) [retyped target -> Character: GUESS (confidence: medium), read off the code]
    guard.p = (char*)target;
    if (target && (char*)target != (char*)owner->actor) {
        TESObjectCELL* cachedCell = (TESObjectCELL*)(owner->actor)->parentCell;  // src: GUESS (medium)
        if (cachedCell) {
            if (!((TESObjectREFR*)target)->IsDead(0) && (target->actorState1.lifeState & 0x1e00000) != 0x200000 && !Actor_IsKnockedDown(target) && (int)target->boolBits >= 0 && (target->actorState1.lifeState & 0x1e00000) != 0x600000 && target->parentCell == cachedCell
                // TESObjectCELL::IsActorCellOwner
                && !cachedCell->IsActorCellOwner(target)) {
                // ActorKnowledge::GetValidDetectionTarget
                DetectionState* data = ActorKnowledge_RequestDetectionState((ActorKnowledge*)refHandle->knowledge, 3);  // src: GUESS (low)
                if (!data) {
                    owner->needToRepeat = 1;
                    result = 0;
                } else if (data->level > 0 || data->has360LOS || ((char*)target == TESObjectREFR_pPlayerRefr && PlayerCharacter_IsSleepingorResting((PlayerCharacter*)g_pPlayer)) || (*(float*)&AITimer_fTimer - data->lastDetectedTimeStamp) < *(float*)&fAILockDoorsSeenRecentlySeconds) {
                    typedef unsigned char (*Fn14068c110)(char*, void*, unsigned char);
                    // Actor::IsHostileToActorWithThreshold
                    if (((Fn14068c110)Actor_IsHostileToActorWithThreshold)((char*)owner->actor, target, 1)) {
                        owner->actorToWarn = target;
                        result = 0;
                    }
                }
            }
        }
    }
    return result;
}
