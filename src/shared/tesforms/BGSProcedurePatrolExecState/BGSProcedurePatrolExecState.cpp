// BGSProcedurePatrolExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedurePatrolExecState.h
#include "types/AutoRegisterCreator.h"
#include "types/IProcedureTreeExecState.h"
#include "types/TESBoundObject.h"
#include "types/IBSTCreator.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BGSProcedureUseIdleMarkerExecState.h"
#include "types/PathingRequest.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/BGSProcedurePatrolExecState.h"
#include "types/PatrolActorPackageData.h"
#include <intrin.h>
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14047bfa0_ref48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047bfa0_ref48 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14047bfa0_ref48) == 0x10, "Struct_14047bfa0_ref48 layout");
}

namespace {
// Struct_14047bfa0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047bfa0_this {
    unsigned char _pad_0[0x51];
    unsigned char completed[0x7];  // 51  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSProcedurePatrolExecState)
};
static_assert(sizeof(Struct_14047bfa0_this) == 0x58, "Struct_14047bfa0_this layout");
}

namespace {
// Struct_14047bbc0_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047bbc0_embedded {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14047bbc0_embedded) == 0x20, "Struct_14047bbc0_embedded layout");
}

// Opaque_14047be40_tableA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047be40_tableA;

// Opaque_14047be40_tableB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047be40_tableB;

// Opaque_14047c390_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047c390_mgr;

// Opaque_14047c390_outTmp1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047c390_outTmp1;

// Opaque_14047c390_outTmp2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047c390_outTmp2;
extern "C" char vtbl_1418ced50[];
extern "C" char vtbl_1418c5d00[];
extern "C" char vtbl_1418c5d70[];
extern "C" char vtbl_1418c5de0[];
extern "C" char vtbl_1418c5e50[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* PackageTarget_ctor(char* obj /* src: GUESS (low) */);  // 1404a5820
extern "C" void* PatrolActorPackageData_ctor(void* mem /* src: GUESS (low) */);  // 1407bc0f0
namespace {
struct MM18 {
    char pad[0x18];  // src: GUESS (low)
    static void* operator new(size_t s /* src: GUESS (medium) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline MM18() {
        PackageTarget_ctor((char*)this);
    }
};

struct MM40 {
    char pad[0x40];  // src: GUESS (low)
    static void* operator new(size_t s /* src: GUESS (medium) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline MM40() {
        PatrolActorPackageData_ctor(this);
    }
};

struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}
typedef unsigned long long u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" void Actor_StartFlight(long long self, int param_2);  // 1406a4530
extern "C" char* PathingStreamSaveGame_ctor(char* dst /* src: GUESS (low) */, char* srcObj /* src: GUESS (low) */);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a /* src: GUESS (low) */);  // 1407ac2b0
namespace {
struct ScopeObj {
    char* d[5];  // src: GUESS (low)
    ScopeObj(char* s /* src: GUESS (low) */) { PathingStreamSaveGame_ctor((char*)d, s); }
    ~ScopeObj() { PathingStreamSaveGame_dtor((void**)d); }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" void PackageTarget_SetTargType(char* a, int b);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(char* a, char* b);  // 1404a5c90
extern "C" void BGSProcedureSitSleepExecState_SetExternalTarget(void* a, void* b);  // 140486970
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" char DAT_141abd0f8[];
extern "C" char* DAT_1431df270;
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium)
    RefGuard(char* v /* src: GUESS (medium) */) : p(v) {}
    ~RefGuard() {
        if (p) {
            char* o = (char*)&((Struct_RefGuard_p*)p)->unk20[0];  // src: GUESS (low)
            unsigned old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1);  // src: GUESS (medium)
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" char DAT_1418ced50[];
extern "C" char DAT_1418c6910[];
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void BGSPackageDataPointerTemplate_dtor_54360(void* p) throw(...);  // 140454360

// sub_14047bbc0  name: BGSProcedurePatrolExecState::BGSProcedurePatrolExecState  // src: LE_MAP (??0BGSProcedurePatrolExecState@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 10.0)
// sub_14047bbc0: BGSProcedurePatrolExecState constructor
BGSProcedurePatrolExecState* BGSProcedurePatrolExecState::Construct() {
    SKD_FN(14047bbc0);
    (*(void**)this) = vtbl_1418ced50;
    *(uint32_t*)&this->standardPatrolPointRadius = 0;
    this->patrolData = nullptr;
    this->useIdleMarkerExecState = nullptr;
    this->sitSleepExecState = nullptr;

    // embedded sub-object at +0x28 (its own vtables at +0 and +8)
    Struct_14047bbc0_embedded* embedded = (Struct_14047bbc0_embedded*)&this->furnTarget;  // src: GUESS (medium)
    *(volatile uint64_t*)&embedded->unk10 = 1;
    embedded->unk10 = 0;
    embedded->vtbl = vtbl_1418c5d00;
    embedded->unk08 = vtbl_1418c5d70;
    embedded->unk18 = 0;

    void* t = new MM18();  // src: GUESS (medium)
    *(void**)&embedded->unk18 = t;
    embedded->vtbl = vtbl_1418c5de0;
    embedded->unk08 = vtbl_1418c5e50;

    this->pathRequest = nullptr;
    this->pathThroughMarker = 0;
    this->completed = false;
    this->initInFlight = 0;

    {
        // tag the allocation for the core1 heap while constructing unk10
        TagScope scope(0x73);  // src: GUESS (medium)
        this->patrolData = (PatrolActorPackageData*)new MM40();
    }

    return this;  // src: GUESS (low)
}

// sub_14047be40  name: BGSProcedurePatrolExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedurePatrolExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedurePatrolExecState)
void BGSProcedurePatrolExecState::RecycleChildren() {
    SKD_FN(14047be40);
    PatrolActorPackageData* patrolData = this->patrolData;  // src: GUESS (medium)
    if (patrolData)
        ((void (*)(void*, int))(*(PatrolActorPackageData_vtbl**)(patrolData))->vf0)(patrolData, 1);
    BGSProcedureUseIdleMarkerExecState* slot18 = this->useIdleMarkerExecState;  // src: GUESS (low)
    this->patrolData = 0;
    if (slot18) {
        u64* keyA = (u64*)((void* (*)(void*))(*(const IProcedureTreeExecState_vtbl**)slot18)->QType)(slot18);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_14047be40_tableA* tableA = (Opaque_14047be40_tableA*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        u64 entryA = BSTScatterTable_Lookup_5d070((char*)tableA, keyA);  // src: GUESS (low)
        if (entryA)
            (*(void (**)(void*, void*))(*(char**)entryA + 0x10))((void*)entryA, slot18);
    }
    char* slot20 = (char*)this->sitSleepExecState;  // src: GUESS (low)
    this->useIdleMarkerExecState = 0;
    if (slot20) {
        u64* keyB = (u64*)((void* (*)(void*))(*(const IProcedureTreeExecState_vtbl**)slot20)->QType)(slot20);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_14047be40_tableB* tableB = (Opaque_14047be40_tableB*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        u64 entryB = BSTScatterTable_Lookup_5d070((char*)tableB, keyB);  // src: GUESS (low)
        if (entryB)
            (*(void (**)(void*, void*))(*(char**)entryB + 0x10))((void*)entryB, slot20);
    }
    this->sitSleepExecState = 0;
}

// sub_14047bf20  name: BGSProcedurePatrolExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedurePatrolExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedurePatrolExecState)
long long BGSProcedurePatrolExecState::CleanUp(long long* targetPtr /* src: GUESS (medium) */) {
    SKD_FN(14047bf20);
    TESObjectREFR* target = (TESObjectREFR*)*targetPtr;  // src: GUESS (medium)
    long long retval = Actor_DoesFly((char*)target);  // src: GUESS (low)
    if ((unsigned char)retval) {
        if (this->initInFlight) {
            retval = (long long)target->Get3D2();
            if (retval) {
                this->initInFlight = 0;
                Actor_StartFlight((long long)target, 2);
                long long refObj = (long long)this->pathRequest;  // src: GUESS (medium)
                if (refObj) {
                    this->pathRequest = nullptr;
                    retval = (unsigned int)_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)refObj)->_refCount, -1);
                    if ((int)retval == 1)
                        return (long long)((PolymorphicObject*)refObj)->DeletingDtor(1);
                }
            }
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_14047bfa0  name: BGSProcedurePatrolExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedurePatrolExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedurePatrolExecState)
// Serializes object fields through a stream: vcalls on members, refcounted ref release, local helper object dtor.
void BGSProcedurePatrolExecState::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, CustomActorPackageData* ctx /* src: GUESS (low) */) {
    SKD_FN(14047bfa0);
    bool hadUnk18 = this->useIdleMarkerExecState != nullptr;  // src: GUESS (medium)
    bool hadUnk20 = this->sitSleepExecState != nullptr;  // src: GUESS (medium)
    stream->SaveDataEndian(&this->standardPatrolPointRadius, 4);
    {
        // Member at unk10 is saved first via its vcall slot 5.
        PatrolActorPackageData* obj = this->patrolData;  // src: GUESS (medium)
        ((void (*)(void*, char*))(*(PatrolActorPackageData_vtbl**)(obj))->SaveGame)(obj, (char*)stream);
    }
    stream->SaveDataEndian(&hadUnk18, 1);
    {
        BGSProcedureUseIdleMarkerExecState* child18 = this->useIdleMarkerExecState;  // src: GUESS (medium)
        if (child18)
            (*(void (**)(void*, char*, char*))(*(char**)child18 + 0x30))(child18, (char*)stream, (char*)ctx);
    }
    stream->SaveDataEndian(&hadUnk20, 1);
    if (hadUnk20) {
        char* child20 = (char*)this->sitSleepExecState;  // src: GUESS (medium)
        (*(void (**)(void*, char*, char*))(*(char**)child20 + 0x30))(child20, (char*)stream, (char*)ctx);
    }
    ScopeObj scope((char*)stream);  // src: GUESS (low)
    Struct_14047bfa0_ref48* ref48 = (Struct_14047bfa0_ref48*)this->pathRequest;  // src: GUESS (medium)
    if (ref48)
        _InterlockedIncrement((volatile long*)&ref48->refCount);  // refcount AddRef
    (*(void (**)(char*, char**))(scope.d[0] + 0x60))((char*)&scope, (char**)&ref48);
    stream->SaveDataEndian(&this->pathThroughMarker, 1);
    stream->SaveDataEndian(((Struct_14047bfa0_this*)this)->completed, 1);
    stream->SaveDataEndian(&this->initInFlight, 1);
    // Release the ref taken above; free via vslot 0 when the count hits zero.
    if (ref48 && _InterlockedExchangeAdd((volatile long*)&ref48->refCount, -1) == 1)
        ((PolymorphicObject*)ref48)->DeletingDtor(1);
}

// sub_14047c390  name: BGSProcedurePatrolExecState::InitLoadGame  // src: LE_MAP (?InitLoadGame@BGSProcedurePatrolExecState@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x8 of BGSProcedurePatrolExecState)
// sub_14047c390: reconcile a1[4] object with a1[2] lookup; release ref-counted temp.
void BGSProcedurePatrolExecState::InitLoadGame() {
    SKD_FN(14047c390);
    // unk20 holds the pending reference; nothing to do without it
    if (this->sitSleepExecState) {
        Opaque_14047c390_outTmp1* outTmp1;  // src: GUESS (low)
        Opaque_14047c390_outTmp2* outTmp2;  // src: GUESS (low)
        unsigned long long smartPtrRaw = 0;  // src: GUESS (medium)
        char* handleObj = (char*)this->patrolData->GetCurrentReference((uint32_t*)&outTmp1);  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handleObj, (char**)&smartPtrRaw);  // src: GUESS (low)
        char* lookupRef = (char*)smartPtrRaw;  // src: GUESS (medium)
        RefRelease g{lookupRef};  // releases the ref-counted temp on scope exit
        if (lookupRef && TESObjectREFR_IsFurniture_ffa40(lookupRef)) {
            char* targetObj = (char*)this->oneToTwoAheadMarkerPathRequest;  // src: GUESS (medium)
            PackageTarget_SetTargType(targetObj, 0);
            char* lookupRef2 = (char*)this->patrolData->GetCurrentReference((uint32_t*)&outTmp2);  // src: GUESS (medium)
            PackageTarget_SetTargReferenceHandle(targetObj, lookupRef2);
            BGSProcedureSitSleepExecState_SetExternalTarget(this->sitSleepExecState, &this->furnTarget);  // src: GUESS (medium) (block at +0x28)
        } else {
            char* pendingRef = (char*)this->sitSleepExecState;  // src: GUESS (medium)
            if (pendingRef) {
                char* keyBuf = (char*)((void* (*)(void*))(*(const IProcedureTreeExecState_vtbl**)pendingRef)->QType)(pendingRef);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                Opaque_14047c390_mgr* mgr = (Opaque_14047c390_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
                char* found = (char*)BSTScatterTable_Lookup_5d070((char*)mgr, (unsigned long long*)keyBuf);  // src: GUESS (low)
                if (found)
                    (*(void (**)(void*, void*))(*(char**)found + 0x10))(found, pendingRef);
            }
            this->sitSleepExecState = 0;
        }
    }
}

// sub_14047c4a0  name: BGSProcedurePatrolExecState::GetPatrolPointRadius  // src: LE_MAP (?GetPatrolPointRadius@BGSProcedurePatrolExecState@@IAEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resolves an object via sub_1407bc520/sub_14017ed00, clamps a float field to 35.0 by type/ptr check, releases the ref.
float BGSProcedurePatrolExecState::GetPatrolPointRadius() {
    SKD_FN(14047c4a0);
    float result = this->standardPatrolPointRadius;  // src: GUESS (medium)
    unsigned handle;  // sub_1407bc520 stores a dword handle through rdx; src: GUESS (medium)
    void* handleRef = this->patrolData->GetCurrentReference(&handle);  // src: GUESS (low)
    char* refObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handleRef, &refObj);
    RefGuard guard(refObj);  // src: GUESS (high)
    if (refObj) {
        TESBoundObject* baseForm = (TESBoundObject*)((TESObjectREFR*)refObj)->data.objectReference;  // src: GUESS (low)
        if (baseForm->formType == 0x2f) {
            result = *(float*)kFloat_35;
        } else if ((result == 0.0f || (char*)baseForm == pXMarkerHeading) && result <= *(float*)kFloat_35) {
            result = *(float*)kFloat_35;
        }
    }
    return result;
}

namespace {
// releases the embedded block at +0x28 of the owner when the owner's deleting destructor leaves its scope
struct FurnTargetRelease_14047c9b0 {
    BGSProcedurePatrolExecState* owner;
    explicit FurnTargetRelease_14047c9b0(BGSProcedurePatrolExecState* o) : owner(o) {}
    ~FurnTargetRelease_14047c9b0() { BGSPackageDataPointerTemplate_dtor_54360(&owner->furnTarget); }
};

// releases a procedure state: the creator registered for its key destroys it
void ReleaseProcedureState_14047c9b0(void* state) {
    if (state) {
        void* key = ((void* (*)(void*))(*(const IProcedureTreeExecState_vtbl**)state)->QType)(state);  // src: GUESS (low)
        char* reg = (char*)BSTScatterTable_Lookup_5d070((char*)BGSProcedureTreeExecStateFactory_QInstance(), (u64*)key);  // src: GUESS (low)
        if (reg)
            ((IBSTCreator*)reg)->Destroy(state);
    }
}
}

// sub_14047c9b0  name: BGSProcedurePatrolExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedurePatrolExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedurePatrolExecState)
// sub_14047c9b0: BGSProcedurePatrolExecState dtor (deleting when a2&1), returns this
// body: MUDCRAB (unmapped/support/CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak__47c9b0.cpp)
BGSProcedurePatrolExecState* BGSProcedurePatrolExecState::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) noexcept {
    SKD_FN(14047c9b0);
    {
        // the embedded block at +0x28 is released last, when this scope ends
        FurnTargetRelease_14047c9b0 furnTarget(this);
        (*(void**)this) = BGSProcedurePatrolExecState_vftable;
        PatrolActorPackageData* ownedObj10 = this->patrolData;  // src: GUESS (low)
        if (ownedObj10)
            ((void (*)(void*, u64))(*(PatrolActorPackageData_vtbl**)(ownedObj10))->vf0)(ownedObj10, 1);
        this->patrolData = 0;

        ReleaseProcedureState_14047c9b0(this->useIdleMarkerExecState);
        this->useIdleMarkerExecState = 0;

        ReleaseProcedureState_14047c9b0(this->sitSleepExecState);
        this->sitSleepExecState = 0;

        PathingRequest* refCounted = this->pathRequest;  // src: GUESS (low) [retyped refCounted -> PathingRequest: GUESS (confidence: medium), read off the code]
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
            ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    }
    (*(void**)this) = IProcedureTreeExecState_vftable;
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}
