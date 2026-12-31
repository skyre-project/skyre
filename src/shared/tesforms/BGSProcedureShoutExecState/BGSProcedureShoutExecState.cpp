// BGSProcedureShoutExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureShoutExecState.h
#include "types/NiRefObject.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESSpellCastEvent.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BGSProcedureShoutExecState.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_140485330_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140485330_singleton {
    unsigned char _pad_0[0xE18];
    unsigned char unkE18[0x8];  // E18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140485330_singleton) == 0xE20, "Struct_140485330_singleton layout");
}

namespace {
// Struct_140484e30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140484e30_this {
    unsigned char _pad_0[0x3C];
    unsigned char unk3C[0x4];  // 3C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140484e30_this) == 0x40, "Struct_140484e30_this layout");
}

// Opaque_140484e30_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140484e30_ctx;

// Opaque_140484b80_lookup18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140484b80_lookup18;

// Opaque_140484b80_lookup20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140484b80_lookup20;

// Opaque_140484e30_aiMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140484e30_aiMgr;

// Opaque_140485330_keyA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140485330_keyA;

// Opaque_140485330_keyB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140485330_keyB;

// Opaque_140485330_ownerA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140485330_ownerA;

// Opaque_140485330_ownerB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140485330_ownerB;

namespace {
// Struct_140484e30_procMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140484e30_procMgr {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    void* bucketTable;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140484e30_procMgr) == 0x1A8, "Struct_140484e30_procMgr layout");
}
extern "C" char DAT_1418d0298[];
extern "C" char DAT_1418d02e8[];
extern "C" unsigned int DAT_14219e55c;
extern "C" void BSTEventSource_TESSpellCastEvent_RegisterSink(void*, void*);  // 140485650
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */);  // 14017ed00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned char TESShout_HasSpell(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */);  // 140387ff0
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            unsigned v = (unsigned)_InterlockedExchangeAdd(rc, -1) - 1;  // src: GUESS (medium)
            if ((v & 0x3FF) == 0) {
                char* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void Actor_SetLooking(long long self, float pitch, unsigned long long param_3, unsigned long long param_4);  // 140692eb0
extern "C" void Actor_ClearLookAtTarget(Actor* self);  // 1406a6c90
extern "C" void AIProcess_SetHigh_DetectAlert(char* a, char* b);  // 1406f22b0
extern "C" void AIProcess_SetMiddleHigh_AlwaysHit(char* a, char* b);  // 140727d10
extern "C" void AIProcess_SetMiddleHigh_DoNoDamage(char* a, char* b);  // 140727d50
extern "C" void AIProcess_SetMiddleHigh_PreventCombat(char* a, char* b);  // 140727d90
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, u64* keyPtr);  // 140461a70
typedef uint64_t u64;
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned count);  // 140637e70
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* RTDynamicCast_a97da(void* p, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char desc_1420e0598[];
extern "C" u64 DAT_1431ec978;
namespace {
struct FixedStr {
    u64 data;
    __forceinline FixedStr() : data(0) {}
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};

struct ScatterEntry {
    u64 key;
    void* val;
    ScatterEntry* next;
};
}
// BGSProcedureShoutExecState ctor: vtable setup, release of two held objects, optional delete path.
typedef unsigned long long u64;
extern "C" char DAT_1418d0280[];
extern "C" char DAT_1418c6910[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTEventSource_RemoveListener(void* a, void* b);  // 140485830

// sub_1404848a0  name: BGSProcedureShoutExecState::BGSProcedureShoutExecState  // src: LE_MAP (??0BGSProcedureShoutExecState@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 6.1)
// BGSProcedureShoutExecState-style ctor: sets two vtables, zeroes fields, calls sub_140485650 on a sub-object.
BGSProcedureShoutExecState* BGSProcedureShoutExecState::Construct() {
    SKD_FN(1404848a0);
    try {
        (*(void**)this) = BGSProcedureShoutExecState_vftable;
        (*(void**)&static_cast<BSTEventSinkT<TESSpellCastEvent>&>(*this)) = BGSProcedureShoutExecState_vftable_BSTEventSink;
        this->shoutPosition = 3;
        this->shoutState = 0;
        this->shoutLocation = 0;
        this->travelState = 0;
        this->shout = 0;
        this->shoutObjectType = 0;
        this->targetHandle = BSUntypedPointerHandle_16_10_hNull;
        this->unk38 = 0;
        this->shouterHandle = BSUntypedPointerHandle_16_10_hNull;
        ScriptEventSourceHolder* holder = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) (ScriptEventSourceHolder singleton)
        // registers the event sink with the holder's event-source sub-object at +0xe18
        ::BSTEventSource_TESSpellCastEvent_RegisterSink(&static_cast<BSTEventSourceT<TESSpellCastEvent>&>(*holder), &(*(void**)&static_cast<BSTEventSinkT<TESSpellCastEvent>&>(*this)));
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140484a40  name: BGSProcedureShoutExecState::ProcessEvent  // src: LE_MAP (?ProcessEvent@BGSProcedureShoutExecState@@UAE?AW4NotifyControl@BSEvent@@ABUTESSpellCastEvent@@PAV?$BSTEventSource@UTESSpellCastEvent@@@@@Z, matched by vtable slot 0x1 of BGSProcedureShoutExecState (+0x8))
__int64 BGSProcedureShoutExecState::ProcessEvent(TESSpellCastEvent* ctx /* src: GUESS (low) */) {
    SKD_FN(140484a40);
    // `this` is the BSTEventSink sub-object at +0x8 (retail: BGSProcedureShoutExecState's vtable for BSTEventSink, slot 0x1); the object is `outer`
    BGSProcedureShoutExecState* outer = reinterpret_cast<BGSProcedureShoutExecState*>(reinterpret_cast<char*>(this) - 0x8);
    unsigned handle = *(unsigned*)(((char*)this) + 0x38);  // src: GUESS (high)
    char* smartPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &smartPtr);
    // RelGuard releases the smart pointer's refcount on every return path.
    RelGuard g;
    g.p = smartPtr;
    if (smartPtr) {
        if (outer->shout) {
            if (smartPtr == (char*)ctx->object && (*(unsigned*)(((char*)this) + 0xC) - 2) <= 1) {
                TESForm* form = TESForm_GetFormByNumericID(ctx->spell);  // src: GUESS (medium)
                if (TESShout_HasSpell(((char*)outer->shout), (char*)form))
                    *(unsigned*)(((char*)this) + 0xC) = 4;
            }
        }
    }
    return 0;
}

// sub_140484b00  name: BGSProcedureShoutExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureShoutExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureShoutExecState)
// sub_140484b00: clears flag bit 2 on *a2 object and tears down its +0xF8 sub-object
long long BGSProcedureShoutExecState::CleanUp(unsigned long long* holder /* src: GUESS (medium) */) {
    SKD_FN(140484b00);
    Actor* actor = (Actor*)*holder;  // src: GUESS (medium) object pointed to by holder
    Actor_ClearLookAtTarget(actor);
    long long lookingResult = ((long long (*)(char*, float))Actor_SetLooking)((char*)actor, 0.0f);  // src: GUESS (low) SetLooking(actor, 0) return value
    actor->actorState2.weaponState &= 0xfffffffbu;
    AIProcess* subObj = actor->currentProcess;  // src: GUESS (medium) +0xF8 sub-object
    if (subObj) {
        subObj->ClearHeadtrackTarget(1);
        AIProcess_SetMiddleHigh_AlwaysHit((char*)subObj, 0);
        AIProcess_SetMiddleHigh_DoNoDamage((char*)subObj, 0);
        AIProcess_SetHigh_DetectAlert((char*)subObj, 0);
        return ((long long (*)(char*, char*))AIProcess_SetMiddleHigh_PreventCombat)((char*)subObj, 0);
    }
    return lookingResult;  // src: GUESS (low)
}

// sub_140484b80  name: BGSProcedureShoutExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureShoutExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureShoutExecState)
// sub_140484b80: clears a1+0x18 and a1+0x20 after dispatching each held object through the lookup helpers.
void BGSProcedureShoutExecState::RecycleChildren() {
    SKD_FN(140484b80);
    char* held18 = (char*)this->shoutLocation;  // src: GUESS (medium)
    if (held18) {
        unsigned long long key18 = (*(unsigned long long (**)(void*))(*(char**)held18 + 0x98))(held18);  // src: GUESS (medium)
        Opaque_140484b80_lookup18* lookup18 = (Opaque_140484b80_lookup18*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        char* entry18 = (char*)BSTFactoryManager_GetFactory((char*)lookup18, (unsigned long long*)key18);  // src: GUESS (low)
        if (entry18)
            (*(void (**)(void*, void*))(*(char**)entry18 + 0x10))(entry18, held18);
    }
    char* held20 = (char*)this->travelState;  // src: GUESS (medium)
    this->shoutLocation = 0;
    if (held20) {
        unsigned long long key20 = (*(unsigned long long (**)(void*))(*(char**)held20 + 0x28))(held20);  // src: GUESS (medium)
        Opaque_140484b80_lookup20* lookup20 = (Opaque_140484b80_lookup20*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        char* entry20 = (char*)BSTScatterTable_Lookup_5d070((char*)lookup20, (unsigned long long*)key20);  // src: GUESS (low)
        if (entry20)
            (*(void (**)(void*, void*))(*(char**)entry20 + 0x10))(entry20, held20);
    }
    this->travelState = 0;
}

// sub_140484e30  name: BGSProcedureShoutExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureShoutExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureShoutExecState)
// sub_140484e30: deserialises shout/package/handle state from a save game stream
void BGSProcedureShoutExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) save stream */, Opaque_140484e30_ctx* ctx /* src: GUESS (low) passed through to sub-loader */) {
    SKD_FN(140484e30);
    char hasStr;  // src: GUESS (high) presence flag read from stream
    BGSLoadGameBuffer_LoadDataEndian(stream, &hasStr, 1, 1);
    if (hasStr) {
        FixedStr editorKey;  // src: GUESS (medium) form key read from stream
        stream->LoadStringA_140637c30(&editorKey);
        void* loadedObj = 0;  // src: GUESS (medium) object built by the registered factory
        Struct_140484e30_procMgr* procMgr = (Struct_140484e30_procMgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium) BGSProcedureManager singleton
        unsigned keyHash;  // src: GUESS (high) hash of editorKey for table lookup
        BSCRC32_CRC_8Bytes(&keyHash, editorKey.data);
        ScatterEntry* bucketTable = (ScatterEntry*)procMgr->bucketTable;  // src: GUESS (medium) scatter table base
        if (bucketTable) {
            ScatterEntry* entry = bucketTable + (keyHash & (procMgr->capacity - 1));  // src: GUESS (high) bucket slot
            if (entry->next) {
                while (entry->key != editorKey.data) {
                    entry = entry->next;
                    if (entry == (ScatterEntry*)procMgr->sentinel)
                        goto found_done;
                }
                void* factory = entry->val;  // src: GUESS (medium) factory stored in the entry
                if (factory)
                    loadedObj = (*(void* (**)(void*))(*(u64*)factory + 0x8))(factory);
            }
        }
    found_done:
        (*(void (**)(void*, char*))(*(u64*)loadedObj + 0xa8))(loadedObj, (char*)stream);
        this->shoutLocation = loadedObj;
    }

    char hasSub;  // src: GUESS (high) presence flag read from stream
    BGSLoadGameBuffer_LoadDataEndian(stream, &hasSub, 1, 1);
    if (hasSub) {
        void* subState = 0;  // src: GUESS (medium) sub-state object created by factory
        Opaque_140484e30_aiMgr* aiMgr = (Opaque_140484e30_aiMgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) AIProcedureManager singleton
        u64 subFactoryKey = BSTScatterTable_Lookup_5d070((char*)aiMgr, &BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium) factory lookup result
        if (subFactoryKey)
            subState = (*(void* (**)(u64))(*(u64*)subFactoryKey + 0x8))(subFactoryKey);
        this->travelState = subState;
        (*(void (**)(void*, char*, void*))(*(u64*)subState + 0x38))(subState, (char*)stream, ctx);
    }

    int formId = 0;  // src: GUESS (high) form ID read from stream
    stream->ReadTag3(&formId);
    TESForm* form1 = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) resolved form
    *(void**)&this->shout = RTDynamicCast_a97da(form1, 0, desc_1420db9f8, desc_1420e0598, 0);

    BGSLoadGameBuffer_LoadDataEndian(stream, &this->shoutObjectType, 4, 4);

    formId = 0;
    stream->ReadTag3(&formId);
    TESForm* form2 = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) resolved form
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form2, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium) reference from form
    unsigned refHandle1;  // src: GUESS (medium) handle for ref
    if (ref && (ref->_refCount & 0x3ff) == 0) {
        refHandle1 = (BSUntypedPointerHandle_16_10_hNull);
    } else {
        unsigned tmp;
        CreateRefHandle(&tmp, ref);
        refHandle1 = tmp;
    }
    this->targetHandle = refHandle1;

    BGSLoadGameBuffer_LoadDataEndian(stream, ((Struct_140484e30_this*)this)->unk3C, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->shoutPosition, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->shoutState, 4, 4);

    unsigned char saveVersion = stream->GetVersion();  // src: GUESS (medium) stream version, gates trailing field [retyped vcall BGSLoadGameBuffer (slot 001, GetVersion): GUESS (confidence: low), read off the code]
    if (saveVersion >= 0x2f) {
        formId = 0;
        stream->ReadTag3(&formId);
        TESForm* form3 = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) resolved form
        Actor* actorRef = (Actor*)RTDynamicCast_a97da(form3, 0, desc_1420db9f8, desc_1420df628, 0);  // src: GUESS (medium) actor reference from form
        unsigned refHandle2;  // src: GUESS (medium) handle for actorRef
        if (actorRef && (actorRef->_refCount & 0x3ff) == 0) {
            refHandle2 = (BSUntypedPointerHandle_16_10_hNull);
        } else {
            unsigned tmp;
            BSPointerHandleManager_GetHandle(&tmp, actorRef);
            refHandle2 = tmp;
        }
        this->shouterHandle = refHandle2;
    }
}

// sub_140485330  name: BGSProcedureShoutExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureShoutExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureShoutExecState)
// BGSProcedureShoutExecState ctor: vtable setup, release of two held objects, optional delete path.
unsigned long long* BGSProcedureShoutExecState::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140485330);
    u64* mem /* src: GUESS (medium) */ = (u64*)this;
    BGSProcedureShoutExecState* self = (BGSProcedureShoutExecState*)mem;  // src: GUESS (low)
    (*(void**)(self)) = BGSProcedureShoutExecState_vftable;
    (*(void**)((char*)(self) + 0x8)) = BGSProcedureShoutExecState_vftable_BSTEventSink;
    // held object at +0x18 is released through its vtable before being cleared
    char* heldA = (char*)self->shoutLocation;  // src: GUESS (medium)
    if (heldA) {
        Opaque_140485330_keyA* keyA = (Opaque_140485330_keyA*)(*(void* (**)(void*))(*(char**)heldA + 0x98))(heldA);  // src: GUESS (low)
        Opaque_140485330_ownerA* ownerA = (Opaque_140485330_ownerA*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        u64 handlerA = BSTFactoryManager_GetFactory((char*)ownerA, (u64*)keyA);  // src: GUESS (low)
        if (handlerA)
            (*(void (**)(void*, void*))(*(char**)handlerA + 0x10))((void*)handlerA, heldA);
    }
    self->shoutLocation = 0;
    // held object at +0x20 is released the same way
    char* heldB = (char*)self->travelState;  // src: GUESS (medium)
    if (heldB) {
        Opaque_140485330_keyB* keyB = (Opaque_140485330_keyB*)(*(void* (**)(void*))(*(char**)heldB + 0x28))(heldB);  // src: GUESS (low)
        Opaque_140485330_ownerB* ownerB = (Opaque_140485330_ownerB*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        u64 handlerB = BSTScatterTable_Lookup_5d070((char*)ownerB, (u64*)keyB);  // src: GUESS (low)
        if (handlerB)
            (*(void (**)(void*, void*))(*(char**)handlerB + 0x10))((void*)handlerB, heldB);
    }
    self->travelState = 0;
    // singleton sub-object at +0xE18 is re-registered against this object's event sink
    Struct_140485330_singleton* singleton = (Struct_140485330_singleton*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
    ::BSTEventSource_RemoveListener(&singleton->unkE18, &(*(void**)((char*)(self) + 0x8)));
    (*(void**)((char*)(self) + 0x8)) = BSTEventSink_TESSpellCastEvent_vftable;
    (*(void**)(self)) = IProcedureTreeExecState_vftable;
    // bit 0 requests freeing this object (0x48 bytes)
    if (deleteFlags & 1)
        operator_delete_sized(self, 0x48u);
    return mem;  // src: GUESS (low)
}
