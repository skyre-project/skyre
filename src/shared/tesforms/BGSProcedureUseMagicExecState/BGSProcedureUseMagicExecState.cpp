// BGSProcedureUseMagicExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUseMagicExecState.h
#include "types/TESObjectREFR.h"
#include "types/IAIWorldLocation.h"
#include "types/BSHandleRefObject.h"
#include "types/IProcedureTreeExecState.h"
#include "types/AutoRegisterCreator.h"
#include "types/AIProcess.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/MagicItem.h"
#include "types/BSTDerivedCreator.h"
#include "types/TESSpellCastEvent.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BGSProcedureUseMagicExecState.h"
#include <windows.h>
#include <intrin.h>
#include "types/Actor.h"
#include "types/MagicCaster.h"
#include <stdint.h>
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"

namespace {
// Struct_140490420_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140490420_singleton {
    unsigned char _pad_0[0xE18];
    unsigned char unkE18[0x8];  // E18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140490420_singleton) == 0xE20, "Struct_140490420_singleton layout");
}

namespace {
// Struct_140491020_singleton: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140491020_singleton {
    unsigned char _pad_0[0xE18];
    unsigned char unkE18[0x8];  // E18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140491020_singleton) == 0xE20, "Struct_140491020_singleton layout");
}

// Opaque_140490770_key20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140490770_key20;

// Opaque_140490770_key28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140490770_key28;

// Opaque_140490770_key30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140490770_key30;

// Opaque_140490770_mgr20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140490770_mgr20;

// Opaque_140490770_mgr28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140490770_mgr28;

// Opaque_140490770_mgr30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140490770_mgr30;

// Opaque_140490a60_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140490a60_mgr;

// Opaque_140491020_mgrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491020_mgrA;

// Opaque_140491020_mgrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491020_mgrB;

// Opaque_140491020_mgrC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491020_mgrC;

// Opaque_140491020_singleton: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140491020_singleton;
extern "C" char DAT_1418d1d60[];
extern "C" char DAT_1418d1db0[];
extern "C" int DAT_14219e55c;
extern "C" void BSTEventSource_TESSpellCastEvent_RegisterSink(void*, void*);  // 140485650
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
struct RefHold {
    char* p;
    ~RefHold() {
        if (p) {
            volatile long* refCount = (volatile long*)&((TESObjectREFR*)p)->_refCount;  // src: GUESS (medium)
            long prevCount = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (medium)
            if (((prevCount - 1) & 0x3FF) == 0) {
                void (**vtbl)(void*) = *(void (***)(void*))(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // src: GUESS (low)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}
extern "C" void Actor_ClearLookAtTarget(Actor* aw1);  // 1406a6c90
extern "C" void Actor_SetLooking(Actor* actor, float pitch);  // 140692eb0
extern "C" MagicCaster* Actor_GetMagicCasterAt(Actor* a, unsigned int b);  // 1406d4d20
extern "C" void AIProcess_SetHigh_DetectAlert(char* a, char* b);  // 1406f22b0
extern "C" void sub_140700dc0(char* a, char* b);
extern "C" void AIProcess_SetMiddleHigh_AlwaysHit(char* a, char* b);  // 140727d10
extern "C" void AIProcess_SetMiddleHigh_DoNoDamage(char* a, char* b);  // 140727d50
extern "C" void* BSTSingletonImplicit_QInstance(void) throw(...);  // 140449860
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void) throw(...);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr) throw(...);  // 14045d070
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, u64* keyPtr) throw(...);  // 140461a70
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* buf, unsigned long long v, unsigned zero);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* buf, unsigned long long v, unsigned zero);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned r9, unsigned stk);  // 140639f00
extern "C" void BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* buf, const unsigned* src, unsigned zero);  // 14017ad80
typedef unsigned long long u64;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned count);  // 140637e70
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* RTDynamicCast_a97da(void* p, long vfDelta, void* srcType, void* dstType, int isRef);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba60[];
extern "C" u64 DAT_1431ec978;
namespace {

struct FixedStr {
    u64 data;
    __forceinline FixedStr() : data(0) {}
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};

struct TableEntry {
    u64 key;
    void* val;
    TableEntry* next;
};

__forceinline void* LookupAndCreate(u64 key) {
    void* created = nullptr;
    char* mgr = (char*)BSTSingletonImplicit_QInstance();
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    TableEntry* entries = *(TableEntry**)(mgr + 0x1a0);
    if (entries) {
        TableEntry* e = &entries[hash & (*(unsigned*)(mgr + 0xc) - 1)];
        if (e->next) {
            while (e->key != key) {
                e = e->next;
                if (e == *(TableEntry**)(mgr + 0x18))
                    return created;
            }
            if (e->val) {
                created = ((void* (*)(void*))(*(const AutoRegisterCreator_vtbl**)e->val)->Create)(e->val);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
    return created;
}

}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void BSTEventSource_RemoveListener(void* a, void* b) throw(...);  // 140485830
extern "C" char DAT_1418d0280[];
extern "C" char DAT_1418c6910[];
namespace {
struct ProcGuard {
    BGSProcedureUseMagicExecState* p;  // src: GUESS (medium)
    ~ProcGuard() {}
};
}

// sub_140490420  name: BGSProcedureUseMagicExecState::BGSProcedureUseMagicExecState  // src: FO4_PDB (BGSProcedureUseMagicExecState::BGSProcedureUseMagicExecState, vtref sim 0.78)
// BGSProcedureUseMagicExecState-style ctor: init fields, link sub-object at +0xE18 of sub_1401da8f0() result, return this.
BGSProcedureUseMagicExecState* BGSProcedureUseMagicExecState::Construct() {
    SKD_FN(140490420);
    *(void**)this = BGSProcedureUseMagicExecState_vftable;
    *(void**)&static_cast<BSTEventSinkT<TESSpellCastEvent>&>(*this) = BGSProcedureUseMagicExecState_vftable_BSTEventSink;
    this->movementState = 3;
    this->castingState = 2;
    this->castFailureInfo = 0;
    this->location = nullptr;
    this->targetLocation = nullptr;
    this->travelExecState = nullptr;
    this->magic = nullptr;
    this->spellType = 0;
    this->caster = BSUntypedPointerHandle_16_10_hNull;
    this->target = BSUntypedPointerHandle_16_10_hNull;
    this->castingSource = 1;
    this->spellsToCast = 0;
    *(long long*)&this->timer = 0;  // 8-byte store spans unk54; keep width
    Struct_140490420_singleton* singleton = (Struct_140490420_singleton*)ScriptEventSourceHolder::GetSingleton();  // ScriptEventSourceHolder singleton  // src: GUESS (medium)
    BSTEventSource_TESSpellCastEvent_RegisterSink(&singleton->unkE18, &static_cast<BSTEventSinkT<TESSpellCastEvent>&>(*this));
    return this;
}

// sub_140490620  name: BGSProcedureUseMagicExecState::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESSpellCastEvent>; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140490620: query handle at this+0x3C, validate against a2 and this+0x30/0xC, adjust state, then release the ref.
BSEventNotifyControl BGSProcedureUseMagicExecState::ProcessEvent(const TESSpellCastEvent* expected_ /* src: GUESS (low) */, BSTEventSourceT<TESSpellCastEvent>* a_eventSource) {
    SKD_FN(140490620);
    TESSpellCastEvent* expected = (TESSpellCastEvent*)expected_;  // EVID1 w10: the typed parameter, read as before
    // `this` is the BSTEventSink sub-object at +0x8 (retail: BGSProcedureUseMagicExecState's vtable for BSTEventSink, slot 0x1); the object is `outer`
    BGSProcedureUseMagicExecState* outer = reinterpret_cast<BGSProcedureUseMagicExecState*>(reinterpret_cast<char*>((&static_cast<BSTEventSinkT<TESSpellCastEvent>&>(*this))) - 0x8);
    RefHold guard;  // src: GUESS (medium)
    guard.p = 0;
    char* resolved = 0;  // src: GUESS (medium)
    // Handle at +0x3C is resolved into a counted ref; the ref is released by guard on return.
    BSPointerHandleManagerInterface_GetSmartPointer(&outer->caster, &resolved);
    guard.p = resolved;
    if (resolved) {
        MagicItem* cached = outer->magic;  // src: GUESS (low)
        if (cached) {
            if (resolved == (char*)expected->object && (int)expected->spell == (int)cached->formID && outer->castingState == 6) {
                --(*(unsigned short*)&outer->spellsToCast);
                outer->castingState = 5;
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1404906c0  name: BGSProcedureUseMagicExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureUseMagicExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureUseMagicExecState)
// sub_1404906c0: object state reset and component update
// body: MUDCRAB (unmapped/support/BGSProcedureUseMagicExecState_4906c0.cpp)
void BGSProcedureUseMagicExecState::CleanUp(Actor** arContext /* name src: FO4_PDB */) {
    SKD_FN(1404906c0);
    Actor* obj = *arContext;  // src: GUESS (medium)
    Actor_ClearLookAtTarget(obj);
    Actor_SetLooking(obj, 0.0f);
    *(uint32_t*)&obj->actorState2 &= ~4u;  // clear flag bit in actorState2 (0xCC)
    if (this->magic != nullptr) {
        MagicCaster* caster = Actor_GetMagicCasterAt(obj, this->castingSource);  // src: GUESS (medium)
        if (caster) {
            caster->InterruptCast(false);  // MagicCaster::InterruptCast
            caster->SetDualCasting(0);
        }
    }
    AIProcess* process = obj->currentProcess;  // src: GUESS (low)
    if (process) {
        process->ClearHeadtrackTarget(1);  // src: GUESS (low)
        AIProcess_SetMiddleHigh_AlwaysHit((char*)process, nullptr);  // src: GUESS (low)
        AIProcess_SetMiddleHigh_DoNoDamage((char*)process, nullptr);  // src: GUESS (low)
        AIProcess_SetHigh_DetectAlert((char*)process, nullptr);  // src: GUESS (low)
        sub_140700dc0((char*)process, nullptr);  // src: GUESS (low)
    }
}

// sub_140490770  name: BGSProcedureUseMagicExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureUseMagicExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureUseMagicExecState)
// sub_140490770: release-and-clear of three held objects at this+0x20/+0x28/+0x30 via vtable dispatch and lookups.
void BGSProcedureUseMagicExecState::RecycleChildren() {
    SKD_FN(140490770);
    // Each slot: unregister from its manager, then clear the field.
    char* held20 = (char*)this->location;  // src: GUESS (medium)
    if (held20) {
        Opaque_140490770_key20* key20 = (Opaque_140490770_key20*)(*(void* (**)(char*))(*(char**)held20 + 0x98))(held20);  // src: GUESS (medium)
        Opaque_140490770_mgr20* mgr20 = (Opaque_140490770_mgr20*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        char* entry20 = (char*)BSTFactoryManager_GetFactory((char*)mgr20, (unsigned long long*)key20);  // src: GUESS (medium)
        if (entry20)
            (*(void (**)(char*, char*))(*(char**)entry20 + 0x10))(entry20, held20);
    }
    char* held28 = (char*)this->targetLocation;  // src: GUESS (medium)
    this->location = nullptr;
    if (held28) {
        Opaque_140490770_key28* key28 = (Opaque_140490770_key28*)(*(void* (**)(char*))(*(char**)held28 + 0x98))(held28);  // src: GUESS (medium)
        Opaque_140490770_mgr28* mgr28 = (Opaque_140490770_mgr28*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        char* entry28 = (char*)BSTFactoryManager_GetFactory((char*)mgr28, (unsigned long long*)key28);  // src: GUESS (medium)
        if (entry28)
            (*(void (**)(char*, char*))(*(char**)entry28 + 0x10))(entry28, held28);
    }
    char* held30 = (char*)this->travelExecState;  // src: GUESS (medium)
    this->targetLocation = nullptr;
    if (held30) {
        Opaque_140490770_key30* key30 = (Opaque_140490770_key30*)(*(void* (**)(char*))(*(char**)held30 + 0x28))(held30);  // src: GUESS (medium)
        Opaque_140490770_mgr30* mgr30 = (Opaque_140490770_mgr30*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium)
        char* entry30 = (char*)BSTScatterTable_Lookup_5d070((char*)mgr30, (unsigned long long*)key30);  // src: GUESS (medium)
        if (entry30)
            (*(void (**)(char*, char*))(*(char**)entry30 + 0x10))(entry30, held30);
    }
    this->travelExecState = nullptr;
}

// sub_140490860  name: BGSProcedureUseMagicExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureUseMagicExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureUseMagicExecState)
// sub_140490860: serializes the object's optional sub-objects and fields into buf, then the trailing fields.
void BGSProcedureUseMagicExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* arg /* src: GUESS (low) */) {
    SKD_FN(140490860);
    // Each optional sub-object is written as a presence flag, then its payload when present.
    bool hasObj20 = this->location != nullptr;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveDataEndian(buf, &hasObj20, 1, 1, 0);
    if (hasObj20) {
        BGSAIWorldLocationRefRadius* subObj = (BGSAIWorldLocationRefRadius*)this->location;  // src: GUESS (medium) [retyped subObj -> BGSAIWorldLocationRefRadius: GUESS (confidence: medium), read off the code]
        void* ret = ((void* (*)(void*))(*(const BGSAIWorldLocationRefRadius_vtbl**)subObj)->QType)(subObj);  // src: GUESS (low)
        BGSSaveGameBuffer_SaveString(buf, *(unsigned long long*)ret, 0);
        subObj = (BGSAIWorldLocationRefRadius*)this->location;
        subObj->SaveGame((BGSSaveFormBuffer*)buf);
    }
    bool hasObj28 = this->targetLocation != nullptr;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveDataEndian(buf, &hasObj28, 1, 1, 0);
    if (hasObj28) {
        BGSAIWorldLocationRefRadius* subObj = (BGSAIWorldLocationRefRadius*)this->targetLocation;  // src: GUESS (medium)
        void* ret = ((void* (*)(void*))(*(const BGSAIWorldLocationRefRadius_vtbl**)subObj)->QType)(subObj);  // src: GUESS (low)
        BGSSaveGameBuffer_SaveString(buf, *(unsigned long long*)ret, 0);
        subObj = (BGSAIWorldLocationRefRadius*)this->targetLocation;
        subObj->SaveGame((BGSSaveFormBuffer*)buf);
    }
    bool hasObj30 = this->travelExecState != nullptr;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveDataEndian(buf, &hasObj30, 1, 1, 0);
    if (hasObj30) {
        void* subObj = this->travelExecState;  // src: GUESS (medium)
        (*(void (**)(void*, char*, unsigned long long))(*(char**)subObj + 0x30))(subObj, (char*)buf, (unsigned long long)arg);
    }
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)this->magic, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->spellType, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->castFailureInfo, 4, 4, 0);
    unsigned value = this->caster;  // src: GUESS (low)
    BGSSaveGameBuffer_WriteRefHandle(buf, &value, 0);
    value = this->target;
    BGSSaveGameBuffer_WriteRefHandle(buf, &value, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->spellsToCast, 2, 2, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->timer, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->movementState, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->castingState, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->castingSource, 4, 4, 0);
}

// sub_140490a60  name: BGSProcedureUseMagicExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureUseMagicExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureUseMagicExecState)
// sub_140490a60: deserializes magic caster/item state and two optional named objects from a stream
void BGSProcedureUseMagicExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, CustomActorPackageData* ctx /* src: GUESS (low) */) {
    SKD_FN(140490a60);
    char flag1;  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadDataEndian(stream, &flag1, 1, 1);
    if (flag1) {
        FixedStr str;  // src: GUESS (medium)
        stream->LoadStringA_140637c30(&str);
        void* obj = LookupAndCreate(str.data);  // src: GUESS (medium)
        (*(void (**)(void*, char*))(*(u64*)obj + 0xa8))(obj, (char*)stream);
        this->location = (IAIWorldLocation*)obj;
    }

    char flag2;  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadDataEndian(stream, &flag2, 1, 1);
    if (flag2) {
        FixedStr str;  // src: GUESS (medium)
        stream->LoadStringA_140637c30(&str);
        void* obj = LookupAndCreate(str.data);  // src: GUESS (medium)
        (*(void (**)(void*, char*))(*(u64*)obj + 0xa8))(obj, (char*)stream);
        this->targetLocation = (IAIWorldLocation*)obj;
    }

    char flag3;  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadDataEndian(stream, &flag3, 1, 1);
    if (flag3) {
        void* obj = nullptr;  // src: GUESS (medium)
        Opaque_140490a60_mgr* mgr = (Opaque_140490a60_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium)
        u64 fac = BSTScatterTable_Lookup_5d070((char*)mgr, &BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium)
        if (fac) {
            obj = (*(void* (**)(u64))(*(u64*)fac + 0x8))(fac);
        }
        this->travelExecState = (BGSProcedureTravelExecState*)obj;
        (*(void (**)(void*, char*, void*))(*(u64*)obj + 0x38))(obj, (char*)stream, ctx);
    }

    int formId = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    *(void**)&this->magic = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba60, 0);

    BGSLoadGameBuffer_LoadDataEndian(stream, &this->spellType, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->castFailureInfo, 4, 4);

    // save format version gates the following reads
    if (stream->GetVersion() >= 0xb) {
        stream->LoadFormID_14017a940(&this->caster);
    }

    stream->LoadFormID_14017a940(&this->target);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->spellsToCast, 2, 2);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->timer, 4, 4);

    if (stream->GetVersion() >= 0x1e) {
        BGSLoadGameBuffer_LoadDataEndian(stream, &this->movementState, 4, 4);
        BGSLoadGameBuffer_LoadDataEndian(stream, &this->castingState, 4, 4);
    } else {
        this->movementState = 0;
        this->castingState = (this->magic != nullptr) ? 3 : 0;
    }

    if (stream->GetVersion() >= 0x2c) {
        BGSLoadGameBuffer_LoadDataEndian(stream, &this->castingSource, 4, 4);
    }
}

// sub_140491020  name: BGSProcedureUseMagicExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureUseMagicExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureUseMagicExecState)
// sub_140491020: BGSProcedureUseMagicExecState ctor/dtor body; releases held refs, registers event sink, optional delete (size 0x60).
// body: MUDCRAB (unmapped/support/BGSProcedureUseMagicExecState_491020.cpp)
char* BGSProcedureUseMagicExecState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140491020);
    ProcGuard g;
    g.p = this;
    (*(void**)this) = BGSProcedureUseMagicExecState_vftable;
    (*(void**)&static_cast<BSTEventSinkT<TESSpellCastEvent>&>(*this)) = BGSProcedureUseMagicExecState_vftable_BSTEventSink;
    void* heldA = this->location;  // src: GUESS (medium)
    if (heldA) {
        u64 sinkA = BSTFactoryManager_GetFactory((char*)BSTSingletonImplicit_QInstance(), (u64*)((unsigned long long (*)(void*))(*(const IAIWorldLocation_vtbl**)heldA)->QType)(heldA));  // src: GUESS (low)
        if (sinkA)
            ((BSTDerivedCreator*)sinkA)->Destroy(heldA);
    }
    this->location = 0;
    void* heldB = this->targetLocation;  // src: GUESS (medium)
    if (heldB) {
        u64 sinkB = BSTFactoryManager_GetFactory((char*)BSTSingletonImplicit_QInstance(), (u64*)((unsigned long long (*)(void*))(*(const IAIWorldLocation_vtbl**)heldB)->QType)(heldB));  // src: GUESS (low)
        if (sinkB)
            ((void (*)(void*, void*))(*(const AutoRegisterCreator_vtbl**)sinkB)->Destroy)((void*)sinkB, heldB);
    }
    this->targetLocation = 0;
    void* heldC = this->travelExecState;  // src: GUESS (medium)
    if (heldC) {
        u64 sinkC = BSTScatterTable_Lookup_5d070((char*)BGSProcedureTreeExecStateFactory_QInstance(), (u64*)((u64(*)(void*))(*(const IProcedureTreeExecState_vtbl**)heldC)->QType)(heldC));  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (sinkC)
            ((void (*)(void*, void*))(*(const AutoRegisterCreator_vtbl**)sinkC)->Destroy)((void*)sinkC, heldC);
    }
    this->travelExecState = 0;
    // Unregister the BSTEventSink from the ScriptEventSourceHolder singleton's listener table.
    Opaque_140491020_singleton* singleton = (Opaque_140491020_singleton*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
    ::BSTEventSource_RemoveListener(((Struct_140491020_singleton*)singleton)->unkE18, &(*(void**)&static_cast<BSTEventSinkT<TESSpellCastEvent>&>(*this)));
    (*(void**)&static_cast<BSTEventSinkT<TESSpellCastEvent>&>(*this)) = BSTEventSink_TESSpellCastEvent_vftable;
    (*(void**)this) = IProcedureTreeExecState_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x60);
    return reinterpret_cast<char*>(g.p);
}
