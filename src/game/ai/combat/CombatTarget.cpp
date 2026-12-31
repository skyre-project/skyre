// CombatTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTarget.h
#include "types/CombatTarget.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <new>
#include "types/BGSSaveGameBuffer.h"
struct TESObjectREFR;
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);
extern "C" float DAT_1420a37f0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned int DAT_14219e55c;
struct BGSLoadGameBuffer;
struct TESForm;
extern "C" TESForm* BGSWorldLocation_LoadGame(void* a, BGSLoadGameBuffer* ctx);
extern "C" void* AITimeStamp_LoadGame(float* f, BGSLoadGameBuffer* ctx);
struct BGSSaveGameBuffer;
extern "C" void BGSWorldLocation_SaveGame(void* obj, BGSSaveGameBuffer* buf);
extern "C" void AITimeStamp_SaveGame(void* p, BGSSaveGameBuffer* buf);

__forceinline CombatTarget::WorldLocation::Point::Point() {
    x = NiPoint3_ZERO;
    y = g_HighProcessData_ctor_float;
    z = g_HighProcessData_ctor_float_2;
}

__forceinline CombatTarget::CombatTarget(TESObjectREFR* actor)
    : detectionLevel(-1000), stealthPoints(fCombatStealthPointMax - kFloat_1_copy10) {
    attackedMember = 0;
    attackerCount = 0;
    flags = 0;
    // An actor whose reference count (low 10 bits) is already zero gets the empty handle.
    if (!actor || (actor->_refCount & 0x3FF) != 0) {
        unsigned resolved;  // src: GUESS (low)
        BSPointerHandleManager_GetHandle(&resolved, actor);
        targetHandle.value = resolved;
    } else {
        targetHandle.value = BSUntypedPointerHandle_16_10_hNull;
    }
}

// sub_1408176a0  name: CombatTarget::CombatTarget  // src: FO4_PDB (??0CombatTarget@@QEAA@PEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 7.8)
unsigned* CombatTarget::Construct_1408176a0(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1408176a0);
    return (unsigned*)new (this) CombatTarget(ref);
}

// sub_140817b90  name: CombatTarget::LoadGame  // src: LE_MAP (order: between 140817a30 and 140817fa0, callees or strings agree)
// sub_140817b90: serializes a struct's fields (ints/shorts and float slots) through the ctx at a2.
// Callees by known name: sub_140637e70 = BGSLoadGameBuffer::LoadDataEndian, sub_140442b40 = ResolveActorRefHandle,
// sub_1402a10c0 = CombatPathT::LoadPoint, sub_140736ff0 = LoadGameFloatWithOffset.
void* CombatTarget::LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (medium) */) {
    SKD_FN(140817b90);
    CombatTarget* self /* src: GUESS (medium) */ = (CombatTarget*)this;
    ctx->LoadFormID_140442b40((unsigned int*)self);
    ctx->LoadDataEndian(&self->detectionLevel, 4u);
    ctx->LoadDataEndian(&self->stealthPoints, 4u);
    ctx->LoadDataEndian(&self->attackerCount, 2u);
    ctx->LoadDataEndian(&self->flags, 2u);
    ctx->LoadFormID_140442b40((unsigned int*)&self->attackedMember);
    BGSWorldLocation_LoadGame(&self->lastKnownLocation, ctx);
    BGSWorldLocation_LoadGame(&self->lastDetectedLocation, ctx);
    BGSWorldLocation_LoadGame(&self->lastSeenLocation, ctx);
    BGSWorldLocation_LoadGame(&self->lastAttackLocation, ctx);
    BGSWorldLocation_LoadGame(&self->lastDetectedEventLocation, ctx);
    AITimeStamp_LoadGame(&self->lastDetectedTime.timeStamp, ctx);
    AITimeStamp_LoadGame(&self->lastKnownTime.timeStamp, ctx);
    AITimeStamp_LoadGame(&self->lastSeenTime.timeStamp, ctx);
    AITimeStamp_LoadGame(&self->unk94.timeStamp, ctx);
    AITimeStamp_LoadGame(&self->lastAttackTime.timeStamp, ctx);
    return AITimeStamp_LoadGame(&self->lastDetectedEventTime.timeStamp, ctx);
}

// sub_140822a00  name: CombatTarget::operator=  // src: FO4_PDB (??4CombatTarget@@QEAAAEAV0@AEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.6)
// Copies every member.
void* CombatTarget::sub_140822a00(void* src__p) {
    SKD_FN(140822a00);
    *this = *(const CombatTarget*)src__p;
    return this;
}

// sub_140817a30  name: CombatTarget::SaveGame  // src: LE_MAP (order: between 140816e00 and 140817fa0, callees or strings agree)
// Writes the record's fields to the save buffer in a fixed order; the 4-byte and 2-byte
// writes go through SaveDataEndian, which handles endian conversion.
void CombatTarget::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140817a30);
    CombatTarget* record /* src: GUESS (medium) */ = (CombatTarget*)this;
    {
        unsigned handle = record->targetHandle.value;
        buf->WriteObjectHandle(&handle, 0);
    }
    buf->SaveDataEndian(&record->detectionLevel, 4u);
    buf->SaveDataEndian(&record->stealthPoints, 4u);
    buf->SaveDataEndian(&record->attackerCount, 2u);
    buf->SaveDataEndian(&record->flags, 2u);
    {
        unsigned handle = record->attackedMember;
        buf->WriteObjectHandle(&handle, 0);
    }
    BGSWorldLocation_SaveGame(&record->lastKnownLocation, buf);
    BGSWorldLocation_SaveGame(&record->lastDetectedLocation, buf);
    BGSWorldLocation_SaveGame(&record->lastSeenLocation, buf);
    BGSWorldLocation_SaveGame(&record->lastAttackLocation, buf);
    BGSWorldLocation_SaveGame(&record->lastDetectedEventLocation, buf);
    AITimeStamp_SaveGame(&record->lastDetectedTime.timeStamp, buf);
    AITimeStamp_SaveGame(&record->lastKnownTime.timeStamp, buf);
    AITimeStamp_SaveGame(&record->lastSeenTime.timeStamp, buf);
    AITimeStamp_SaveGame(&record->unk94.timeStamp, buf);
    AITimeStamp_SaveGame(&record->lastAttackTime.timeStamp, buf);
    AITimeStamp_SaveGame(&record->lastDetectedEventTime.timeStamp, buf);
}
