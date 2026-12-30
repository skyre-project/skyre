// BGSProcedureSitSleepExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureSitSleepExecState.h
#include "types/AutoRegisterCreator.h"
#include "types/ActorState.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/IBSTCreator.h"
#include "types/BSPathingRequest.h"
#include "types/BSTDerivedCreator.h"
#include "types/IAITarget.h"
#include "types/Struct_14045c650.h"
#include "types/BGSPackageDataRef.h"
#include <intrin.h>
#include "types/BGSProcedureSitSleepExecState.h"
#include "types/BGSProcedureActivateExecState.h"
#include <windows.h>
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/AIProcess.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
#include "types/PathingRequest.h"
#include "types/PathingRequestFlyLand.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/BGSAIWorldLocationPointRadius.h"

namespace {
// Struct_NiPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_p_a0_26: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_26 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_IntrusivePtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_IntrusivePtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
}

// Opaque_140486810_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486810_manager;

// Opaque_1404868c0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404868c0_manager;

// Opaque_140486970_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486970_manager;

// Opaque_1404869f0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404869f0_manager;

// Opaque_140486ab0_registry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486ab0_registry;

// Opaque_140486c70_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486c70_mgr;

// Opaque_140486d50_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486d50_key;

// Opaque_140486d50_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140486d50_mgr;

// Opaque_140487c10_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140487c10_manager;

namespace {
// Struct_1404871b0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404871b0_newNode {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float targetHeight;                        // 48  src: GUESS (low)
    unsigned char _pad_4C[0x8];
    unsigned int unk54;  // 54
    unsigned char _pad_58[0x2B];
    unsigned char flags;  // 83  src: GUESS (medium)
    unsigned char _pad_84[0x7C];
    unsigned int actorHandle;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x24];
    unsigned int targetHandle;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0xC];
    unsigned int unk138;  // 138
    unsigned char _pad_13C[0x4];
};
static_assert(sizeof(Struct_1404871b0_newNode) == 0x140, "Struct_1404871b0_newNode layout");
}

typedef unsigned long long u64;
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" void BGSProcedureActivateExecState_SetExternalTarget(char* a, unsigned long long b);  // 14045f4c0
extern "C" char DAT_1418d0a18[];
extern "C" char DAT_1418c6910[];
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" char BGSPackageDataList_GetUIDForData(void* p, long long v);  // 14044c140
typedef long long (*SerFn5)(char*, const void*, unsigned, unsigned, unsigned);
extern "C" u64 BGSPackageDataList_GetByUID(char* self, unsigned char b);  // 14044bcd0
extern "C" u64 DAT_1431ec6a0;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned int TESObjectREFR_GetFirstFreeMarkerIndex(long long self, Actor* targetRef, char param_3);  // 1402ff700
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" void BGSProcedureActivateExecState_GetPathingRequest(void* self, void* out);  // 14045f4d0
extern "C" void BGSProcedureSitSleepExecState_ProcessActivate(BGSProcedureSitSleepExecState* self, void* context);  // 140487600
extern "C" void BGSProcessContext_SetNodeSucceeded(char* a);  // 1404965e0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void Actor_InitiateMovementBlockedPackage(void** self);  // 140680db0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" void AIProcess_SetCurrentActionComplete(void* self, bool a);  // 1406e96b0
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
namespace {

struct FormPtr {
    char* p;
    __forceinline FormPtr() : p(nullptr) {}
    __forceinline ~FormPtr() {
        if (p) {
            char* rc = (char*)&((Struct_NiPtr_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
    __forceinline void reset() {
        char* old = p;
        p = nullptr;
        if (old) {
            char* rc = (char*)&((Struct_NiPtr_p*)old)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct NiPtr {
    char* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_NiPtr_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct Pair {
    void* a;
    void* b;
};

}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa60(char* a);  // 1402ffa60
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, PathingRequest* n);  // 140467bc0
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" PathingRequestFlyLand* PathingRequestFlyLand_ctor_f6d00(char* self);  // 1404f6d00
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" float DAT_14209f9e0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct HandleRef {
    char* p;
    __forceinline HandleRef() : p(nullptr) {}
    __forceinline ~HandleRef() {
        if (p) {
            char* rc = (char*)&((Struct_NiPtr_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct IntrusivePtr {
    char* p;
    __forceinline IntrusivePtr() : p(nullptr) {}
    __forceinline IntrusivePtr(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_26*)ptr)->unk08[0]);
        }
    }
    __forceinline ~IntrusivePtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_IntrusivePtr_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Alloc148 {
    char pad[0x148];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Alloc148() { PathingRequestFlyLand_ctor_f6d00((char*)this); }
};

struct Alloc100 {
    char pad[0x100];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Alloc100() { PathingRequest_ctor_e3260((void**)this); }
};

struct Pair_1404871b0 {
    char* a;
    char* b;
};

}
typedef uint64_t u64;
extern "C" float DAT_141b5be80;
extern "C" bool TESObjectREFR_SetMarkerReserved(long long* self, unsigned int p2, long long targetRef, char allowCreate, char allowMismatch);  // 1402ff520
extern "C" BGSAIWorldLocationPointRadius* BGSAIWorldLocationPointRadius_Create_48ee0(unsigned int* point, TESObjectCELL* cell, TESWorldSpace* worldSpace, float radius, int a5);  // 140448ee0
extern "C" unsigned int BGSProcedureActivateExecState_Init(char* a, char* b, char* c, char* d, unsigned long long e, unsigned char f);  // 14045f280
extern "C" unsigned int* AIProcess_GetFurnitureEntryPosition(void* self);  // 140725330
extern "C" float AIProcess_GetFurnitureEntryAngle(void* self);  // 140725380
extern "C" unsigned char AIProcess_CalculateFurnitureEntryPointandAnimation(long long self, long long* param_2);  // 140725400
extern "C" void AIProcess_SetFurniture(char* a, char* b, char* c);  // 140726fe0
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd(reinterpret_cast<volatile long*>((volatile long*)&((NiRefObject*)rcObj)->_refCount), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct TagScope_140487600 {
    unsigned old;
    __forceinline TagScope_140487600(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140487600() {
        core1_tlsAllocTag = old;
    }
};

struct alignas(16) PairArg {
    void* first;
    void* second;
};

struct alignas(16) EventArg {
    void* a;
    void* b;
    uint16_t c;
    uint8_t d;
};

__forceinline void RunActivate(BGSProcedureActivateExecState* activate, void* update) {
    EventArg argument;
    argument.a = update;
    argument.b = activate;
    argument.c = 0;
    argument.d = 0;
    activate->Process((Struct_14045c070*)&argument);
}

}
// sub_140487c10: BGSProcedureSitSleepExecState ctor-like init; releases held refs, optional sized free via sub_1415a743c.
typedef unsigned long long u64;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" long long* BGSProcedureSitSleepExecState_ProcessHigh(BGSProcedureSitSleepExecState* self, long long** a2);  // 140486dd0
extern "C" long long* BGSProcedureSitSleepExecState_ProcessLow(BGSProcedureSitSleepExecState* self, long long** a2);  // 1404871b0

// sub_140486810  name: BGSProcedureSitSleepExecState::InitSit  // src: FO4_PDB (BGSProcedureSitSleepExecState::InitSit, obj order: same position between paired neighbours, sim 1.00)
unsigned long long BGSProcedureSitSleepExecState::InitSit(unsigned long long newValue /* src: GUESS (low) */) {
    SKD_FN(140486810);
    BGSProcedureActivateExecState* handler = this->activateExecState;  // src: GUESS (low)
    if (handler) {
        u64* key = ((u64 * (*)(char*))(*(BGSProcedureActivateExecState_vtbl**)handler)->vf5)((char*)handler);  // src: GUESS (low)
        Opaque_140486810_manager* manager = (Opaque_140486810_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        char* node = (char*)BSTScatterTable_Lookup_5d070((char*)manager, key);  // src: GUESS (low)
        if (node)
            ((void (*)(char*, char*))(*(const AutoRegisterCreator_vtbl**)node)->Destroy)(node, (char*)handler);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    u64 status = 0;  // src: GUESS (low)
    *(u64*)&this->furniture = newValue;
    this->activateExecState = 0;
    PathingRequest* refHolder = this->pathRequest;  // src: GUESS (low)
    if (refHolder) {
        this->pathRequest = 0;
        // refcount at +8 is decremented; the last reference releases the object
        status = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1);
        if ((unsigned int)status == 1)
            status = (unsigned long long)((PolymorphicObject*)refHolder)->DeletingDtor(1);
        this->sleep = 0;
    } else {
        this->sleep = 0;
    }
    return status;  // src: GUESS (low)
}

// sub_1404868c0  name: BGSProcedureSitSleepExecState::InitSleep  // src: FO4_PDB (BGSProcedureSitSleepExecState::InitSleep, obj order: same position between paired neighbours, sim 1.00)
// sub_1404868c0: swap held object at this+0x10 (release old via refcount at +0x18), store arg at +0x8, set flag at +0x20.
unsigned long long BGSProcedureSitSleepExecState::InitSleep(unsigned long long value /* src: GUESS (low) */) {
    SKD_FN(1404868c0);
    BGSProcedureActivateExecState* heldObj = this->activateExecState;  // src: GUESS (medium)
    u64 result = 0;
    if (heldObj) {
        // Derive a key from the held object via its vtable slot 0x28.
        u64* keyPtr = (u64*)((void* (*)(void*))(*(BGSProcedureActivateExecState_vtbl**)heldObj)->vf5)(heldObj);  // src: GUESS (medium)
        Opaque_1404868c0_manager* manager = (Opaque_1404868c0_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        u64 lookup = BSTScatterTable_Lookup_5d070((char*)manager, keyPtr);  // src: GUESS (low)
        if (lookup)
            (*(void (**)(void*, void*))(*(char**)lookup + 0x10))((void*)lookup, heldObj);
    }
    *(u64*)&this->furniture = value;
    this->activateExecState = 0;
    // Release the previous refcounted object at +0x18.
    PathingRequest* oldObj = this->pathRequest;  // src: GUESS (medium)
    if (oldObj) {
        this->pathRequest = 0;
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1);
        if ((unsigned int)result == 1)
            result = (unsigned long long)((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    this->sleep = 1;
    return result;
}

// sub_140486970  name: BGSProcedureSitSleepExecState::SetExternalTarget  // src: FO4_PDB (BGSProcedureSitSleepExecState::SetExternalTarget, exact hash of the masked bytes, unique on both sides)
void BGSProcedureSitSleepExecState::SetExternalTarget(unsigned long long value /* src: GUESS (medium) */) {
    SKD_FN(140486970);
    BGSProcedureActivateExecState* target = this->activateExecState;  // src: GUESS (medium) (object held at +0x10)
    *(uint64_t*)&this->furniture = value;
    if (target) {
        if (value) {
            BGSProcedureActivateExecState_SetExternalTarget((char*)target, value);
        } else {
            // Null value: resolve a key from the held object, then release it through the manager.
            u64* key = (u64*)((void* (*)(void*))(*(BGSProcedureActivateExecState_vtbl**)target)->vf5)(target);  // src: GUESS (low)
            Opaque_140486970_manager* manager = (Opaque_140486970_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
            u64 handle = BSTScatterTable_Lookup_5d070((char*)manager, key);  // src: GUESS (low)
            if (handle)
                (*(void (**)(void*, void*))(*(char**)handle + 0x10))((void*)handle, target);
            this->activateExecState = nullptr;
        }
    }
}

// sub_1404869f0  name: BGSProcedureSitSleepExecState::~BGSProcedureSitSleepExecState  // src: GUESS (confidence: medium) (writes derived vtable then base vtable, releases child at +0x10 and refcounted ptr at +0x18)
// Sets up BGSProcedureSitSleepExecState at a1, releases child at +0x10 and refcounted ptr at +0x18, returns base vtable.
void* BGSProcedureSitSleepExecState::Destruct() {
    SKD_FN(1404869f0);
    *(void**)this = BGSProcedureSitSleepExecState_vftable;
    this->furniture = nullptr;
    ((char*)this)[0x20] = 1;
    BGSProcedureActivateExecState* child = this->activateExecState;  // src: GUESS (medium) owned child at +0x10
    if (child) {
        u64* key = (u64*)((u64(*)(char*))(*(BGSProcedureActivateExecState_vtbl**)child)->vf5)((char*)child);  // src: GUESS (low) key from child vfunc
        Opaque_1404869f0_manager* manager = (Opaque_1404869f0_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low) singleton lookup result
        u64 handle = BSTScatterTable_Lookup_5d070((char*)manager, key);  // src: GUESS (low) handle from lookup
        if (handle)
            (*(void (**)(u64, char*))(*(char**)handle + 0x10))(handle, (char*)child);
    }
    this->activateExecState = nullptr;
    PathingRequest* refPtr = this->pathRequest;  // src: GUESS (medium) refcounted ptr at +0x18
    if (refPtr && _InterlockedExchangeAdd((volatile long*)&refPtr->_refCount, -1) == 1)
        ((PolymorphicObject*)refPtr)->DeletingDtor(1);
    *(void**)this = IProcedureTreeExecState_vftable;
    return IProcedureTreeExecState_vftable;
}

// sub_140486ab0  name: BGSProcedureSitSleepExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureSitSleepExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureSitSleepExecState)
void BGSProcedureSitSleepExecState::RecycleChildren() {
    SKD_FN(140486ab0);
    BGSProcedureActivateExecState* pending = this->activateExecState;  // src: GUESS (medium)
    this->furniture = nullptr;
    this->sleep = 1;
    if (pending) {
        unsigned long long key = ((unsigned long long (*)(void*))(*(const BGSProcedureActivateExecState_vtbl**)(pending))->vf5)(pending);  // src: GUESS (low)
        Opaque_140486ab0_registry* registry = (Opaque_140486ab0_registry*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        unsigned long long entry = BSTScatterTable_Lookup_5d070((char*)registry, (unsigned long long*)key);  // src: GUESS (low)
        if (entry)
            (*(void (**)(void*, void*))(*(char**)entry + 0x10))((void*)entry, pending);
        this->activateExecState = nullptr;
    } else {
        this->activateExecState = nullptr;
    }
}

// sub_140486bb0  name: BGSProcedureSitSleepExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureSitSleepExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureSitSleepExecState)
// Serializes a flag byte, the field at +0x20, and a presence bool via SaveDataEndian; tail-dispatches to unk10's vtable slot 6 when present.
long long BGSProcedureSitSleepExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* extra /* src: GUESS (low) */) {
    SKD_FN(140486bb0);
    char flagByte = 0xFF;  // src: GUESS (medium)
    bool hasNext;  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)
    if (extra) {
        long long owner = (uint64_t)this->furniture;  // src: GUESS (low)
        long long ownerData = owner + 8;  // src: GUESS (low)
        if (!owner)
            ownerData = 0;
        flagByte = BGSPackageDataList_GetUIDForData(&extra->packageData[0], ownerData);
    }
    SerFn5 ser = (SerFn5)BGSSaveGameBuffer_SaveDataEndian;
    ser((char*)buf, &flagByte, 1, 1, 0);
    ser((char*)buf, &this->sleep, 1, 1, 0);
    hasNext = this->activateExecState != nullptr;
    result = ser((char*)buf, &hasNext, 1, 1, 0);
    if (hasNext) {
        BGSProcedureActivateExecState* obj = this->activateExecState;
        return ((long long (*)(void*, void*, void*))(*(const BGSProcedureActivateExecState_vtbl**)(obj))->vf6)(obj, buf, extra);
    }
    return result;
}

// sub_140486c70  name: BGSProcedureSitSleepExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureSitSleepExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureSitSleepExecState)
// Reads a 1-byte flag from stream a2, sets a1's back-pointer/object fields, and dispatches a virtual call on the resolved object.
void BGSProcedureSitSleepExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, CustomActorPackageData* other /* src: GUESS (low) */) {
    SKD_FN(140486c70);
    unsigned char flag = 0xFF;  // src: GUESS (medium) first byte read from stream
    stream->LoadDataEndian(&flag, 1);
    u64 result = 0;  // src: GUESS (medium) resolved object, dispatched below
    this->furniture = nullptr;
    if (other) {
        u64 lookup = BGSPackageDataList_GetByUID((char*)other + 8, flag);  // src: GUESS (medium)
        u64 offset;  // src: GUESS (low)
        if (lookup)
            offset = lookup - 8;
        else
            offset = 0;
        *(uint64_t*)&this->furniture = offset;
    }
    stream->LoadDataEndian(&this->sleep, 1);
    unsigned char flag2;  // src: GUESS (medium) second flag byte
    stream->LoadDataEndian(&flag2, 1);
    if (flag2) {
        Opaque_140486c70_mgr* mgr = (Opaque_140486c70_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        u64 found = BSTScatterTable_Lookup_5d070((char*)mgr, &BGSTypedItem_BGSProcedureActivateExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (low)
        if (found)
            result = (u64)((BSTDerivedCreator*)found)->CreateImpl();
        this->activateExecState = (BGSProcedureActivateExecState*)result;
        (*(void (**)(void*, void*, void*))(*(char**)result + 0x38))((void*)result, stream, other);
    }
}

// sub_140486d50  name: BGSProcedureSitSleepExecState::InitLoadGame  // src: LE_MAP (?InitLoadGame@BGSProcedureSitSleepExecState@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x8 of BGSProcedureSitSleepExecState)
// sub_140486d50: if self->+0x10 set, either tail-call sub_14045f4c0 or vcall/lookup/vcall then clear self->+0x10
void BGSProcedureSitSleepExecState::InitLoadGame() {
    SKD_FN(140486d50);
    BGSProcedureActivateExecState* activate = this->activateExecState;  // src: GUESS (medium)
    u64 target = (uint64_t)this->furniture;  // src: GUESS (low)
    if (activate) {
        if (target) {
            BGSProcedureActivateExecState_SetExternalTarget((char*)activate, target);
        } else {
            // resolve a key from the activate object, look it up, then drop the reference
            Opaque_140486d50_key* key = (Opaque_140486d50_key*)((void* (*)(void*))(*(const BGSProcedureActivateExecState_vtbl**)(activate))->vf5)(activate);  // src: GUESS (low)
            Opaque_140486d50_mgr* mgr = (Opaque_140486d50_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
            u64 found = BSTScatterTable_Lookup_5d070((char*)mgr, (u64*)key);  // src: GUESS (low)
            if (found)
                (*(void (**)(void*, void*))(*(char**)found + 0x10))((void*)found, activate);
            this->activateExecState = nullptr;
        }
    }
}

// sub_140486dd0  name: BGSProcedureSitSleepExecState::ProcessHigh  // src: FO4_PDB (order: between 140486d50 and 140487a00; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 998, here 983)
// sub_140486dd0: processes actor package / furniture interaction state and target handle validation
void BGSProcedureSitSleepExecState::ProcessHigh(char*** pkgCtx /* src: GUESS (low) */) {
    SKD_FN(140486dd0);
    Actor* actor = (Actor*)(**pkgCtx);  // src: GUESS (high)
    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    if (!process || !this->furniture) {
        BGSProcessContext_SetNodeFailed((char*)pkgCtx);
        return;
    }

    unsigned handleTmp;  // src: GUESS (low)
    unsigned* handleA = AIProcess_GetOccupiedFurniture(process, &handleTmp);  // src: GUESS (low)
    FormPtr targetPtr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleA, &targetPtr.p);

    Pair pairKey;  // src: GUESS (medium)
    pairKey.a = actor;
    pairKey.b = (*pkgCtx)[1];

    bool flag = this->sleep != 0;
    unsigned matchA = flag ? 7 : 3;  // src: GUESS (low)
    unsigned matchB = flag ? 3 : 7;  // src: GUESS (low)

    unsigned stateBits = (actor->actorState1.lifeState >> 14) & 0xF;  // src: GUESS (low)
    char* target = targetPtr.p;  // src: GUESS (medium)

    BGSPackageDataRef* mgr = this->furniture;  // src: GUESS (medium)
    bool hasMatch = target && ((bool (*)(void*, Pair*, char*))(*(BGSPackageDataRef_vtbl**)mgr)->vf7)(mgr, &pairKey, target);  // src: GUESS (low)

    if (target && !hasMatch) {
        actor->InitiateGetUpPackage();
        return;
    }

    if ((stateBits == matchA || stateBits == matchB) && hasMatch) {
        AIProcess_SetCurrentActionComplete(process, true);
        if (this->sleep) {
            BSFaceGenAnimationData* faceData = actor->GetFaceGenAnimationData();  // src: GUESS (medium)
            if (faceData && !faceData->dead) {
                faceData->ToggleCompositeEffect(1, 0);
            }
        }
        BGSProcessContext_SetNodeSucceeded((char*)pkgCtx);
        return;
    }

    if (!target) {
        if (stateBits) {
            actor->StopInteractingQuick(1);
            stateBits = (actor->actorState1.lifeState >> 14) & 0xF;
        }
        process->ClearFurniture(actor);
    }

    unsigned resultHandle;  // src: GUESS (medium)
    mgr = this->furniture;
    ((void (*)(void*, unsigned*, Pair*))(*(BGSPackageDataRef_vtbl**)mgr)->InternalLoad)(mgr, &resultHandle, &pairKey);

    FormPtr nextTargetPtr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&resultHandle, &nextTargetPtr.p);

    char* cur;  // src: GUESS (medium)
    while (true) {
        cur = nextTargetPtr.p;
        if (cur && (cur == target || TESObjectREFR_GetFirstFreeMarkerIndex((long long)cur, actor, 0) != 0xFFFFFFFF) && TESObjectREFR_IsFurniture_ffa40(cur)) {
            break;
        }
        mgr = this->furniture;
        if (!((bool (*)(void*))(*(BGSPackageDataRef_vtbl**)mgr)->vf8)(mgr)) {
            if (cur) {
                nextTargetPtr.reset();
            }
            BGSProcessContext_SetNodeFailed((char*)pkgCtx);
            return;
        }
        mgr = this->furniture;
        ((void (*)(void*))(*(BGSPackageDataRef_vtbl**)mgr)->vf9)(mgr);

        unsigned tmpHandle;  // src: GUESS (low)
        mgr = this->furniture;
        resultHandle = *((unsigned* (*)(void*, unsigned*, Pair*))(*(BGSPackageDataRef_vtbl**)mgr)->InternalLoad)(mgr, &tmpHandle, &pairKey);
        BSPointerHandleManagerInterface_GetSmartPointer(&resultHandle, &nextTargetPtr.p);
    }

    if (!cur) {
        BGSProcessContext_SetNodeFailed((char*)pkgCtx);
        return;
    }

    unsigned argHandle = resultHandle;  // src: GUESS (low)
    process->SetTarget(actor, &argHandle);

    if ((stateBits == matchA || stateBits == matchB) &&
        ((bool (*)(void*, Pair*, char*))(*(BGSPackageDataRef_vtbl**)(this->furniture))->vf7)(this->furniture, &pairKey, target)) {
        BGSProcessContext_SetNodeSucceeded((char*)pkgCtx);
    } else {
        BGSProcedureSitSleepExecState_ProcessActivate(this, pkgCtx);
        matchA = resultHandle;
        process->SetTarget(actor, &matchA);
    }

    unsigned* handleB = AIProcess_GetOccupiedFurniture(process, &matchB);  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleB, &targetPtr.p);
    target = targetPtr.p;
    if (!target) {
        BGSProcessContext_SetNodeFailed((char*)pkgCtx);
        return;
    }

    if (Actor_DidPathingFail(actor)) {
        NiPtr nodeA;  // src: GUESS (low)
        NiPtr nodeB;  // src: GUESS (low)
        Actor_GetCurrentPathingRequest(actor, &nodeA.p);
        BGSProcedureActivateExecState_GetPathingRequest(this->activateExecState, &nodeB.p);
        if (nodeA.p == nodeB.p) {
            Actor_InitiateMovementBlockedPackage((void**)actor);
        }
    }
}

// sub_1404871b0  name: BGSProcedureSitSleepExecState::ProcessLow  // src: FO4_PDB (order: between 140486d50 and 140487a00; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1072, here 1086)
// Reconstructs sub_1404871b0: AI package / combat target movement procedure setup and evaluation.
void BGSProcedureSitSleepExecState::ProcessLow(char*** ctx /* src: GUESS (low) */) {
    SKD_FN(1404871b0);
    Struct_14045c650* actorPair = (Struct_14045c650*)*ctx;  // [0] = actor, [1] = target (src: GUESS (low))
    Actor* actor = (Actor*)(actorPair->unk00);  // src: GUESS (low)
    if (this->furniture) {
        Pair_1404871b0 pairArg;  // src: GUESS (low)
        pairArg.a = (char*)actor;
        pairArg.b = (char*)actorPair->unk08;

        unsigned handleStorage;  // src: GUESS (low)
        unsigned* handle = AIProcess_GetOccupiedFurniture((AIProcess*)(*(void**)&actor->currentProcess), &handleStorage);  // src: GUESS (low)

        HandleRef targetRef;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &targetRef.p);  // src: GUESS (low)

        BGSPackageDataRef* proc = this->furniture;  // procedure object, vcalls at +0x20 / +0x38 (src: GUESS (low))
        if (!targetRef.p || !((bool (*)(void*, Pair_1404871b0*, char*))(*(BGSPackageDataRef_vtbl**)proc)->vf7)(proc, &pairArg, targetRef.p)) {
            ActorState* moveCtrl = &static_cast<ActorState&>(*actor);  // src: GUESS (low) [retyped moveCtrl -> ActorState: GUESS (confidence: medium), read off the code]
            ((void (*)(char*, unsigned int))(*(const ActorState_vtbl**)moveCtrl)->DoSetSitSleepState)((char*)moveCtrl, 0);

            unsigned outHandle;  // src: GUESS (low)
            proc = this->furniture;
            ((void (*)(void*, unsigned*, Pair_1404871b0*))(*(BGSPackageDataRef_vtbl**)proc)->InternalLoad)(proc, &outHandle, &pairArg);

            HandleRef targetHandle;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer(&outHandle, &targetHandle.p);  // src: GUESS (low)

            if (this->pathRequest) {
                IntrusivePtr cachedRef;  // src: GUESS (low)
                Actor_GetCurrentPathingRequest(actor, &cachedRef.p);  // src: GUESS (low)
                if ((char*)this->pathRequest != cachedRef.p || !actor->IsPathing()) {
                    PathingRequest* oldRef = this->pathRequest;  // src: GUESS (low)
                    if (oldRef) {
                        this->pathRequest = nullptr;
                        if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1) {
                            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
                        }
                    }
                }
            }

            TESObjectREFR* target = (TESObjectREFR*)targetHandle.p;  // src: GUESS (low)
            if (target && TESObjectREFR_IsFurniture_ffa40((char*)target /* src: GUESS (low) */) && !this->pathRequest) {
                float maxDist = fAIMarkerDestinationRadius;  // src: GUESS (low)
                if (target->GetDistanceSqFromReference(actor, false, false) > maxDist * maxDist /* src: GUESS (low) */) {
                    TagScope tlsScope(0x4E);  // src: GUESS (low)
                    if (Actor_CanFly(actor /* src: GUESS (low) */) && TESObjectREFR_IsFurniture_ffa60((char*)target /* src: GUESS (low) */)) {
                        actor->SetFlyState(2, 0, 0);  // src: GUESS (low)
                        Struct_1404871b0_newNode* newNode = (Struct_1404871b0_newNode*)(new Alloc148());  // src: GUESS (low)
                        IntrusivePtr nodeHold(((char*)newNode));  // src: GUESS (low)
                        if (newNode) {
                            target = (TESObjectREFR*)targetHandle.p;
                        }
                        unsigned outTmp1;  // src: GUESS (low)
                        newNode->actorHandle = *actor->GetHandle(&outTmp1);  // src: GUESS (low)
                        float targetHeight = target->data.angle.z;  // src: GUESS (low)
                        newNode->flags = (newNode->flags & 0xF7) | 4;
                        newNode->targetHeight = targetHeight;
                        newNode->unk54 = 0;
                        newNode->unk138 = 0;
                        unsigned outTmp2;  // src: GUESS (low)
                        newNode->targetHandle = *target->GetHandle(&outTmp2);  // src: GUESS (low)

                        PathingRequest* oldNode = this->pathRequest;  // src: GUESS (low)
                        _InterlockedIncrement((volatile long*)&newNode->refCount);
                        *(char**)&this->pathRequest = (char*)newNode;
                        if (oldNode) {
                            if (_InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1) {
                                ((PolymorphicObject*)oldNode)->DeletingDtor(1);
                            }
                        }
                    } else {
                        PathingRequest* newNode100 = (PathingRequest*)((new Alloc100()));  // src: GUESS (low)
                        BSTSmartPointer_PathingRequest_assign((char**)&this->pathRequest, newNode100);  // src: GUESS (low)
                    }

                    {
                        IntrusivePtr nodeGuard((char*)this->pathRequest);  // src: GUESS (low)
                        target = (TESObjectREFR*)targetHandle.p;
                        float targetDist = fAIMarkerDestinationRadius;  // src: GUESS (low)
                        TESObjectCELL* cellBits = target->parentCell;  // the cell pointer
                        TESWorldSpace* worldSpace = target->GetWorldSpace();  // src: GUESS (low)
                        actor->BuildRequest(&nodeGuard.p, &target->data.location, cellBits, worldSpace, targetDist, nullptr);  // src: GUESS (low)
                    }
                    target = (TESObjectREFR*)targetHandle.p;

                    PathingRequest* curNode = this->pathRequest;  // src: GUESS (low)
                    curNode->goal.location.clientData = (curNode->goal.location.clientData & 0xFD) | 1;
                    this->pathRequest->searchParameters.flags &= 0xFFFE;

                    {
                        IntrusivePtr nodeRef((char*)this->pathRequest);  // src: GUESS (low)
                        target = (TESObjectREFR*)targetHandle.p;
                        Actor_SetPathfindingGoal_a56b0(actor, &nodeRef.p);  // src: GUESS (low)
                    }
                } else {
                    if (Actor_DoesFly((char*)actor /* src: GUESS (low) */) && TESObjectREFR_IsFurniture_ffa60((char*)target /* src: GUESS (low) */)) {
                        actor->SetFlyState(5, 0, 0);  // src: GUESS (low)
                    }
                }
            }
        }
    }
}

// sub_140487600  name: BGSProcedureSitSleepExecState::ProcessActivate  // src: FO4_PDB (order: between 140486d50 and 140487a00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 988, here 817)
// Walks the actor to the furniture of the package and lets them use it. The walking is a procedure of its own ("activate"): the first call makes
// it, for the furniture's entry point if the actor could pick one, and every later call only lets it go on.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedureSitSleepExecState::ProcessActivate(void*** context) {
    SKD_FN(140487600);
    Struct_14045c650* const update = (Struct_14045c650*)*context;
    Actor* const actor = (Actor*)update->unk00;
    AIProcess* const process = actor->currentProcess;
    if (!process) return;
    if (this->activateExecState) {
        RunActivate(this->activateExecState, update);
        return;
    }

    PairArg who = {actor, update->unk08};
    IAITarget* const& wanted = (IAITarget* const&)this->furniture;
    unsigned int wantedHandle;
    wanted->GetObjectA(&wantedHandle, &who);
    RefGuard wantedPointer;
    BSPointerHandleManagerInterface_GetSmartPointer(&wantedHandle, &wantedPointer.p);
    TESObjectREFR* const furniture = (TESObjectREFR*)wantedPointer.p;
    if (!furniture) return;

    const unsigned int kSitSleepState = 0xF << 14, kFlyState = 7 << 18, kPerching = 5 << 18;  // src: COMMONLIB (ActorState1)
    const bool isSitting = actor->actorState1.lifeState & kSitSleepState;
    unsigned int occupiedHandle;
    RefGuard occupied;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetOccupiedFurniture(process, &occupiedHandle), &occupied.p);
    PairArg sitter = {actor, update->unk08};
    if (isSitting && occupied.p && !(occupied.p == (char*)furniture && wanted->IsValidTarget_7(&sitter, occupied.p))) {
        actor->InitiateGetUpPackage();  // from the wrong place
        return;
    }

    unsigned int target = wantedHandle;
    AIProcess_SetFurniture((char*)process, (char*)actor, (char*)&target);
    const bool hasEntryPoint = AIProcess_CalculateFurnitureEntryPointandAnimation((long long)process, (long long*)actor);
    const TagScope_140487600 tag(0x4E);
    union {
        float value;
        int bits;
    } angle;
    angle.value = hasEntryPoint ? AIProcess_GetFurnitureEntryAngle(process) : 0.0f;
    const unsigned int flyState = actor->actorState1.lifeState & kFlyState;
    const bool isFlying = flyState != 0 && flyState != kPerching;
    const float radius = isFlying ? fAIMarkerDestinationRadius * 10.0f : fAIMarkerDestinationRadius;
    unsigned int* const place = hasEntryPoint ? AIProcess_GetFurnitureEntryPosition(process) : (unsigned int*)&furniture->data.location;
    TESObjectCELL* const cell = furniture->parentCell;
    TESWorldSpace* const world = TESObjectREFR_GetWorldSpace((void**)furniture);
    BGSAIWorldLocationPointRadius* const destination = BGSAIWorldLocationPointRadius_Create_48ee0(place, cell, world, radius, angle.bits);

    const u64 creator = BSTScatterTable_Lookup_5d070((char*)BGSProcedureTreeExecStateFactory_QInstance(), &BGSTypedItem_BGSProcedureActivateExecState_IProcedureTreeExecState_TypeName);
    this->activateExecState = creator ? (BGSProcedureActivateExecState*)((IBSTCreator*)creator)->CreateImpl() : nullptr;
    void* const object = wanted->GetAcquireType(&who);
    BGSProcedureActivateExecState_Init((char*)this->activateExecState, (char*)this->furniture, (char*)1, (char*)object, (unsigned long long)destination, hasEntryPoint);
    RunActivate(this->activateExecState, *context);

    if (hasEntryPoint) TESObjectREFR_SetMarkerReserved((long long*)furniture, process->GetCurrentFurnitureMarkerID_1407253c0(), (long long)actor, 1, 0);
}

// sub_140487c10  name: BGSProcedureSitSleepExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureSitSleepExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureSitSleepExecState)
BGSProcedureSitSleepExecState* BGSProcedureSitSleepExecState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140487c10);
    BGSProcedureActivateExecState* heldRef;  // src: GUESS (medium)
    u64* key;  // src: GUESS (medium)
    Opaque_140487c10_manager* manager;  // src: GUESS (low)
    u64 handle;  // src: GUESS (low)
    PathingRequest* refHolder;  // src: GUESS (medium)
    (*(void**)this) = BGSProcedureSitSleepExecState_vftable;
    this->furniture = nullptr;
    this->sleep = 1;
    heldRef = this->activateExecState;
    if (heldRef) {
        key = (u64*)((u64(*)(void*))(*(BGSProcedureActivateExecState_vtbl**)heldRef)->vf5)(heldRef);
        manager = (Opaque_140487c10_manager*)BGSProcedureTreeExecStateFactory_QInstance();
        handle = BSTScatterTable_Lookup_5d070((char*)manager, key);
        if (handle)
            ((IBSTCreator*)handle)->Destroy(heldRef);
    }
    this->activateExecState = 0;
    refHolder = this->pathRequest;
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    (*(void**)this) = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);  // sized free of this
    return this;
}

// sub_140486b40  name: BGSProcedureSitSleepExecState::Process  // src: FO4_PDB (BGSProcedureSitSleepExecState::Process, tufill sim 1.00)
// sub_140486b40: dispatch on sub_1406af250 result for object at **a2 (+0xF8 gate)
long long* BGSProcedureSitSleepExecState::Process(long long** arContext /* name src: FO4_PDB */) {
    SKD_FN(140486b40);
    long long* retVal = *arContext;  // src: GUESS (low)
    Actor* actor = (Actor*)(**arContext);  // src: GUESS (high)
    if (actor->currentProcess) {  // AI process gate at +0xF8
        int dispatchKind = actor->GetProcessLevel();  // src: GUESS (low)
        retVal = (long long*)(long long)dispatchKind;
        if (dispatchKind >= 0) {
            if (dispatchKind <= 1) {
                return BGSProcedureSitSleepExecState_ProcessHigh(this, arContext);
            } else if (dispatchKind <= 3) {
                return BGSProcedureSitSleepExecState_ProcessLow(this, arContext);
            }
        }
    }
    return retVal;  // src: GUESS (low)
}

// sub_1404867e0  name: BGSProcedureSitSleepExecState::BGSProcedureSitSleepExecState  // src: FO4_PDB (BGSProcedureSitSleepExecState::BGSProcedureSitSleepExecState, Diaphora partial match (Same low complexity and names, ratio 0.891), agrees with candidate rank 1)
// sub_1404867e0: ctor for BGSProcedureSitSleepExecState (vtable 0x1418d0a18).
BGSProcedureSitSleepExecState* BGSProcedureSitSleepExecState::Construct() {
    SKD_FN(1404867e0);
    // vtable pointer, three zeroed fields, then a flag byte at +0x20
    ((void**)this)[0] = BGSProcedureSitSleepExecState_vftable;
    this->furniture = nullptr;
    this->activateExecState = nullptr;
    this->pathRequest = nullptr;
    this->sleep = 1;
    return this;  // src: GUESS (low)
}
