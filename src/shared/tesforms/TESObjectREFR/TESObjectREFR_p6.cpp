// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/TESBoundObject.h"
#include "types/TESObject.h"
#include "types/PlayerCharacter.h"
#include "types/BGSPrimitiveBox.h"
#include "types/TESObjectREFR.h"
#include <xmmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "types/bhkCharacterController.h"
#include "types/NiAVObject.h"
#include "field_vcall_fixed_strings_ref.h"
#include <math.h>
#include "types/InventoryEntryData.h"
#include "types/Actor.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/BSExtraData.h"
#include "types/ExtraReservedMarkers.h"
#include "types/ExtraUsedMarkers.h"
#include "global_names.h"  // global names
#include "types/BGSScene.h"
#include "types/LOADED_REF_DATA.h"
extern "C" BGSPrimitiveBox* ExtraDataList_GetPrimitive(void* p);  // 14016d850
extern "C" float DAT_14207b610;
extern "C" float TESNPC_GetScaledHeight(void*);  // 1403c65c0
extern "C" void NiAVObject_Update(NiAVObject*, void*);  // 140ee0930
extern "C" char* Actor_GetCharController(void*);  // 140675310
extern "C" char* DAT_143230778;
extern "C" char* DAT_1431df2e8;
extern "C" char* DAT_1431df2f0;
namespace {
// Struct_1401c2be0_aiProcess: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c2be0_aiProcess {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401c2be0_aiProcess) == 0xD8, "Struct_1401c2be0_aiProcess layout");
}
struct TESDataHandler;
using namespace h11;
extern "C" long long InventoryChanges_GetObjectInList(Q self, Q key, Q a2, Q refKey);  // 140234120
extern "C" unsigned long long TESObjectREFR_GetHandle_f60c0(Q self, Q out);  // 1402f60c0
extern "C" unsigned long long ExtraDataList_GetOriginalReference(Q self, Q out);  // 1401642a0
extern "C" unsigned long long TESObjectREFR_GetExtraOwnerForm_ExtraList(Q a0);  // 140300730
extern "C" long long MemoryManager_Allocate_0b9f0(Q size);  // 14010b9f0
extern "C" unsigned long long InventoryEntryData_ctor(Q self, Q entryList, Q a2);  // 140227ef0
extern "C" unsigned long long ExtraDataList_ctor(Q self);  // 140157420
extern "C" unsigned long long ExtraDataList_DuplicateExtraListForContainer(Q self, Q source);  // 14015a520
extern "C" unsigned long long ExtraDataList_SetOriginalReferenceExtra(Q self, Q ahRef);  // 140164150
extern "C" unsigned long long ExtraDataList_RemoveOwnership(Q self);  // 14016e800
extern "C" unsigned long long ItemChange_AddExtraDataHead(Q self, Q newNode, Q mergeExisting);  // 140228290
extern "C" short ExtraDataList_GetCount_648f0(Q self);  // 1401648f0
extern "C" unsigned long long InventoryEntryData_SetCountDelta(Q a0, Q a1);  // 14022a560
extern "C" unsigned long long InventoryChanges_AddChangeItem(Q self, Q entry, Q deleteEntry);  // 14022cd20
extern "C" long long ExtraDataList_GetInventoryChanges(Q self);  // 140164c20
extern "C" unsigned long long InventoryChanges_CreateCopyofList(Q self, Q a1, Q targetRef, Q skipQuestItems);  // 14023d080
extern "C" TESDataHandler* DAT_14219ded8;
namespace {
// Struct_1402eee20_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402eee20_out {
    unsigned char _pad_0[0x24];
    unsigned int positionX;                 // 24  src: GUESS (low)
    unsigned int positionY;                 // 28  src: GUESS (low)
    unsigned int positionZ;                 // 2C  src: GUESS (low)
    float radius;                        // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1402eee20_out) == 0x38, "Struct_1402eee20_out layout");
}
extern "C" void NiMatrix3_FromEulerAnglesXYZ(void* out, float x, float y, float z);  // 140ede280
extern "C" void TESObjectREFR_EnsureStartingPosition(TESObjectREFR* self);  // 1402e7310
extern "C" void BSReadWriteLock_LockForRead(void* lk);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lk);  // 140ce3510
extern "C" BSExtraData* BaseExtraList_GetComponentByTypeId(void* list, int id);  // 1401571c0
extern "C" bool ExtraUsedMarkers_GetMarkerUsed(void* rec, unsigned a);  // 140181f20
extern "C" bool ExtraReservedMarkers_GetMarkerReserved(void* rec, unsigned a);  // 1401821a0
namespace {
struct Lk {
    void* lk;  // src: GUESS (high)
    explicit Lk(void* p) : lk(p) { BSReadWriteLock_LockForRead(p); }
    ~Lk() {
        if (lk) BSReadWriteLock_UnlockForRead(lk);
    }
};
}
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned* FindValidHandleByKey_820a0(void* rec, void* tmp, unsigned a);  // 1401820a0
extern "C" unsigned* sub_1401824d0(ExtraReservedMarkers* rec, void* tmp, unsigned a);
namespace {
struct Lk_1402ff140 {
    void* lk;
    explicit Lk_1402ff140(void* p) : lk(p) { BSReadWriteLock_LockForRead(p); }
    ~Lk_1402ff140() {
        if (lk) BSReadWriteLock_UnlockForRead(lk);
    }
};
}
struct Actor;
struct BGSScene;
extern "C" void BGSScene_SetCurrentActionComplete(BGSScene* r, Actor* self, unsigned int arg);  // 1403a8980

// sub_1402e6f80  name: TESObjectREFR::SetScale  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402e6f80 -- set a percent-style value (clamped 1..1000 hundredths) on an actor-ish object and push it to the
// matching animation-variable object (this, or the player singleton DAT_143230778 which also gets a clamped secondary),
// then re-seats three float fields (+0x240/+0x24c/+0x250) of the process object around two refresh vcalls.
void TESObjectREFR::SetScale(float scale /* src: GUESS (medium) */) {
    SKD_FN(1402e6f80);
    TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (high)
    if (baseObj && ((char (*)(void*))(*(const TESObject_vtbl**)baseObj)->IsMarker)(baseObj) && this->data.objectReference->formType != 7 &&
        ((char*)this->data.objectReference) != pWaterCurrentMarker && ((char*)this->data.objectReference) != pCellWaterCurrentMarker)
        return;
    float scaled = scale * 100.0f;  // src: GUESS (medium)
    int truncated = scaled;  // src: GUESS (medium)
    unsigned short percent = (0.5f <= scaled - (float)truncated) + (short)truncated;  // src: GUESS (medium)
    if (percent > 1000)
        percent = 1000;
    else if (percent == 0)
        percent = 1;
    if (percent != this->refScale) ((void (*)(void*, int))(*(const TESForm_vtbl**)this)->AddChange)(this, 0x10);
    this->refScale = percent;
    float animScale = (float)percent * 0.01f;  // src: GUESS (medium)
    TESBoundObject* animObj = this->data.objectReference;  // src: GUESS (medium)
    // form type 0x2B (NPC): scale by the NPC's scaled height
    if (animObj && (char)animObj->formType == 0x2b) animScale = animScale * TESNPC_GetScaledHeight(animObj);
    NiAVObject* animVar;  // src: GUESS (medium)
    if (((char*)this) == g_pPlayer) {
        animVar = (NiAVObject*)(((char* (*)(void*, bool))(*(const PlayerCharacter_vtbl**)g_pPlayer)->Get3D1)(g_pPlayer, true));  // class: GUESS (confidence: medium) (read, not recorded)
        if (animVar) {
            float clamped = 1.0f;  // src: GUESS (medium)
            if (animScale < 1.0f) clamped = fabsf(animScale);
            animVar->local.scale = clamped;
            long long zero = 0;  // src: GUESS (low)
            NiAVObject_Update(animVar, &zero);
        }
        animVar = (NiAVObject*)(((char* (*)(void*, bool))(*(const PlayerCharacter_vtbl**)g_pPlayer)->Get3D1)(g_pPlayer, false));  // class: GUESS (confidence: medium) (read, not recorded)
    } else {
        animVar = (NiAVObject*)(((char* (*)(void*))(*(const TESObjectREFR_vtbl**)this)->Get3D2)(this));
    }
    if (animVar) {
        long long zero = 0;  // src: GUESS (low)
        animVar->local.scale = fabsf(animScale);
        NiAVObject_Update(animVar, &zero);
        TESObjectREFR* actorProc = (TESObjectREFR*)((this->formType == 0x3e) ? ((char*)this) : 0);  // src: GUESS (medium)
        if (actorProc) {
            bhkCharacterController* processObj = (bhkCharacterController*)Actor_GetCharController(actorProc);  // src: GUESS (medium)
            float savedA = 0, savedB = 0, savedC = 0;  // src: GUESS (low)
            if (processObj) {
                savedA = processObj->fallStartHeight;
                savedB = processObj->pitchAngle;
                savedC = processObj->rollAngle;
            }
            ((void (*)(void*))(*(const Actor_vtbl**)actorProc)->RemoveCharController)(actorProc);
            ((void (*)(void*))(*(const TESObjectREFR_vtbl**)actorProc)->InitHavok)(actorProc);
            processObj = (bhkCharacterController*)Actor_GetCharController(actorProc);
            if (processObj) {
                processObj->fallStartHeight = savedA;
                processObj->pitchAngle = savedB;
                processObj->rollAngle = savedC;
            }
        }
    }
}

// sub_1402eee20  name: TESObjectREFR::GetTransform  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402eee20 -- fill an effect/light record `out` from a ref: position from sub_140ede280(out, x, y, z)
// (x,y zeroed when the ref is type 0x3e), copy the +0x54..+0x5c vector, and radius = (ushort at +0x98)*0.01,
// scaled by sub_1403c65c0(owner) when the owner (+0x40) is type 0x2b.
void TESObjectREFR::GetTransform(void* out__p) {
    SKD_FN(1402eee20);
    Struct_1402eee20_out* out = (Struct_1402eee20_out*)out__p;
    TESObjectREFR* actorRef = 0;  // src: GUESS (medium) -- this when the ref is an actor character
    if (((char)this->formType) == FormType::kActorCharacter) actorRef = this;
    float x, y;
    if (actorRef) {
        x = 0.0f;
        y = 0.0f;
    } else {
        x = this->data.angle.x;
        y = this->data.angle.y;
    }
    NiMatrix3_FromEulerAnglesXYZ(out, x, y, this->data.angle.z);
    out->positionX = *(unsigned*)&this->data.location.x;
    out->positionY = *(unsigned*)&this->data.location.y;
    out->positionZ = *(unsigned*)&this->data.location.z;
    float radius = (float)this->refScale * 0.01f;  // src: GUESS (high) -- scale from +0x98
    TESBoundObject* owner = this->data.objectReference;  // src: GUESS (high) -- object reference at +0x40
    if (owner && (owner->formType) == FormType::kNPC) radius = radius * TESNPC_GetScaledHeight(owner);
    out->radius = radius;
}

// sub_1402f0e20  name: TESObjectREFR::SetAngleOnReferenceZ  // src: FO4_PDB (order: between 1402f0da0 and 1402f10d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 187, here 193)
// sub_1402f0e20 -- set the ref rotation (+0x50): on change, run sub_1402e7310, store it (wrapped into
// [0, 2pi] for type-0x3e refs) and ask the ref to update (vfunc[0xa](2)); marks the 3D data (+0x68) dirty (bit 4
// of +0x28) when the update succeeded.
void TESObjectREFR::SetAngleOnReferenceZ(float angleZ /* src: GUESS (high) */) {
    SKD_FN(1402f0e20);
    if (angleZ != this->data.angle.z) {
        TESObjectREFR_EnsureStartingPosition(this);
        this->data.angle.z = angleZ;
        TESObjectREFR* actor = 0;  // src: GUESS (medium) set only for actor-character refs
        if (((char)this->formType) == FormType::kActorCharacter) actor = this;
        if (actor) {
            for (; angleZ < 0.0f; angleZ = angleZ + 6.2831855f) {
            }
            for (; 6.2831855f < angleZ; angleZ = angleZ + -6.2831855f) {
            }
            this->data.angle.z = angleZ;
        }
        if (this->loadedData == nullptr) {
            this->AddChange(2);
            return;
        }
        if (!Bit_(*(unsigned char*)&this->loadedData->flags, 4)) {
            if (this->AddChange(2))
                *(unsigned short*)&this->loadedData->flags |= 0x10;
        }
    }
}

// sub_1402ff030  name: TESObjectREFR::GetMarkerUsed  // src: LE_MAP (?GetMarkerUsed@TESObjectREFR@@QAE_NI_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402ff030 -- under the (re-entrantly taken) lock at this+0x88: fetch recs 0x12 and 0x7e from this+0x70;
// ok = sub_140181f20(rec12, a) if the owner type is 0x28, else/or sub_1401821a0(rec7e, a) when !flag.
unsigned char TESObjectREFR::GetMarkerUsed(unsigned context /* src: GUESS (low) */, unsigned char flag) {
    SKD_FN(1402ff030);
    Lk outer((uint64_t*)&this->extraList._lock._writerThread);  // lock at this+0x88; src: GUESS (confidence: medium) (read off the code: member TESObjectREFR)
    unsigned char result = 0;  // src: GUESS (medium)
    BSExtraData* rec12;  // src: GUESS (medium)
    BSExtraData* rec7e;  // src: GUESS (medium)
    {
        Lk g((uint64_t*)&this->extraList._lock._writerThread);
        rec12 = BaseExtraList_GetComponentByTypeId(&this->extraList, 0x12);
    }
    {
        Lk g((uint64_t*)&this->extraList._lock._writerThread);
        rec7e = BaseExtraList_GetComponentByTypeId(&this->extraList, 0x7e);
    }
    if (rec12 && this->data.objectReference->formType == 0x28) result = ExtraUsedMarkers_GetMarkerUsed(rec12, context);
    if (rec7e && !result && !flag) result = ExtraReservedMarkers_GetMarkerReserved(rec7e, context);
    return result;
}

// sub_1402ff140  name: TESObjectREFR::GetMarkerUser  // src: LE_MAP (?GetMarkerUser@TESObjectREFR@@QAE?AV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@I_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402ff140 -- like sub_1402ff030 but returns an id: out = default 0; under the lock at this+0x88 fetch recs
// 0x12 / 0x7e; if the owner is type 0x28 out = sub_1401820a0(rec12, &tmp, a); if out is still the default id
// and !flag, out = sub_1401824d0(rec7e, &tmp, a).
unsigned* TESObjectREFR::GetMarkerUser(unsigned* out /* src: GUESS (high) */, unsigned a /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1402ff140);
    Lk_1402ff140 outer((char*)(&this->extraList._lock));
    *out = 0;
    ExtraUsedMarkers* rec12;  // src: GUESS (medium) [retyped rec12 -> ExtraUsedMarkers: GUESS (confidence: medium), read off the code]
    ExtraReservedMarkers* rec7e;  // src: GUESS (medium) [retyped rec7e -> ExtraReservedMarkers: GUESS (confidence: medium), read off the code]
    void* tmp;  // src: GUESS (medium) address of the lock, passed through to the lookups
    {
        Lk_1402ff140 g((char*)(&this->extraList._lock));
        tmp = &this->extraList._lock;
        rec12 = (ExtraUsedMarkers*)BaseExtraList_GetComponentByTypeId(&this->extraList, 0x12);
    }
    {
        Lk_1402ff140 g((char*)(&this->extraList._lock));
        tmp = &this->extraList._lock;
        rec7e = (ExtraReservedMarkers*)BaseExtraList_GetComponentByTypeId(&this->extraList, 0x7e);
    }
    if (rec12 && this->data.objectReference->formType == 0x28) *out = *FindValidHandleByKey_820a0(rec12, &tmp, a);
    if (rec7e && *out == BSUntypedPointerHandle_16_10_hNull && !flag) *out = *sub_1401824d0(rec7e, &tmp, a);
    return out;
}

// sub_1402e6ab0  name: TESObjectREFR::SetCurrentSceneActionComplete  // src: FO4_PDB (TESObjectREFR::SetCurrentSceneActionComplete, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1402e6ab0 -- r = this->vfunc[0x4a](); if r, forward sub_1403a8980(r, (Actor*)this, arg).
void TESObjectREFR::SetCurrentSceneActionComplete(int aeType /* name src: FO4_PDB */) {
    SKD_FN(1402e6ab0);
    Actor* self = (Actor*)this;
    // vtable slot 0x250 (/* 04A */ GetCurrentScene) returns a follow-up object; forward only when it exists
    BGSScene* handler = self->GetCurrentScene();  // src: GUESS (low)
    if (handler) BGSScene_SetCurrentActionComplete(handler, self, aeType);
}
