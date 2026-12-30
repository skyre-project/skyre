// CombatBehaviorContextAcquireObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextAcquireObject.h
#include "types/CombatBehaviorContextAcquireObject.h"
#include "types/NiRefObject.h"
#include "types/Struct_140875cb0.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/CombatTargetSaveRecord.h"
#include "types/BGSSaveGameBuffer.h"
struct BGSLoadGameBuffer;
namespace {
// Struct_140876280_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140876280_oldRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140876280_oldRef) == 0xC, "Struct_140876280_oldRef layout");
}
extern "C" void CombatAcquireItem_LoadGame(void* a, BGSLoadGameBuffer* b);  // 140875cb0
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
struct TESForm;
struct TESObjectREFR;
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420dba80[];
extern "C" unsigned DAT_14219e55c;
struct BGSSaveGameBuffer;
namespace {
// Struct_140876240_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140876240_self {
    unsigned char _pad_0[0x18];
    unsigned char secondaryItem[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140876240_self) == 0x20, "Struct_140876240_self layout");
}
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void CombatBehaviorContextAcquireWeapon_SaveGame(CombatTargetSaveRecord* a, BGSSaveGameBuffer* b);  // 140875bf0

// sub_140876280  name: CombatBehaviorContextAcquireObject::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorContextAcquireObject@@QEAAXPEAVBGSLoadFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.0 above the next one)
void* CombatBehaviorContextAcquireObject::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140876280);
    Struct_140875cb0* self /* src: GUESS (medium) */ = (Struct_140875cb0*)this;
    CombatAcquireItem_LoadGame(self, stream);
    CombatAcquireItem_LoadGame(&self->secondaryItem[0], stream);
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_140876280_oldRef* oldRef = (Struct_140876280_oldRef*)self->unk30;  // src: GUESS (medium)
    if ((void*)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        self->unk30 = newRef;
        if (oldRef) {
            // Drop the reference held on the previous object; free it when the count hits zero.
            long rc = _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1);  // src: GUESS (medium)
            newRef = (CombatProjectileAimController*)(unsigned long long)(unsigned int)rc;
            if (rc == 1)
                return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)((void*)oldRef);
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_140875cb0  name: CombatAcquireItem::LoadGame  // src: GUESS (confidence: high) (reads reference handle, bound object and radius from the load buffer, called from LoadGame of the acquire behaviours)
// sub_140875cb0: resolves two RTTI-cast form values from s into out record a1 (+0 dword, +8 qword), then copies 4 bytes to a1+0x10.
void CombatBehaviorContextAcquireObject::Load(BGSLoadGameBuffer* s /* src: GUESS (medium) */) {
    SKD_FN(140875cb0);
    Struct_140875cb0* out /* src: GUESS (medium) */ = (Struct_140875cb0*)this;
    unsigned key = 0;  // src: GUESS (medium)
    s->ReadTag3((int*)&key);
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)
    unsigned refHandle;  // src: GUESS (medium)
    // Null ref or refcount bits set: build a fresh handle; otherwise reuse the shared empty handle.
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        unsigned handle;  // src: GUESS (medium)
        CreateRefHandle(&handle, ref);
        refHandle = handle;
    } else {
        refHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    out->unk00 = refHandle;
    key = 0;
    s->ReadTag3((int*)&key);
    TESForm* secondForm = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    out->unk08 = (TESBoundObject*)RTDynamicCast_a97da(secondForm, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);
    return s->LoadDataEndian(&out->unk10[0], 4u);
}

// sub_140876240  name: CombatBehaviorContextAcquireObject::SaveGame  // src: FO4_PDB (?SaveGame@CombatBehaviorContextAcquireObject@@QEBAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 3.1 above the next one)
// sub_140876240: calls sub_140875bf0 on this and this+0x18 with a2, then tail-calls sub_140854fa0(a2, this->[+0x30]).
void CombatBehaviorContextAcquireObject::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140876240);
    CombatTargetSaveRecord* self /* src: GUESS (medium) */ = (CombatTargetSaveRecord*)this;
    CombatBehaviorContextAcquireWeapon_SaveGame(self, stream);
    CombatBehaviorContextAcquireWeapon_SaveGame((CombatTargetSaveRecord*)((Struct_140876240_self*)self)->secondaryItem, stream);
    CombatObject_Save(stream, self->target);
}
