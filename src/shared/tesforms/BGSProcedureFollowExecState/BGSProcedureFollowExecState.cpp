// BGSProcedureFollowExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFollowExecState.h
#include "types/MovementControllerNPC.h"
#include "placeholder_slots.h"
#include "types/AutoRegisterCreator.h"
#include "ref_release.h"
#include "types/NiObject.h"
#include "polymorphic_object.h"
#include "types/IAIWorldLocation.h"
#include "types/_enums.h"
#include "types/NiRefObject.h"
#include "types/Struct_140470370.h"
#include "types/IBSTCreator.h"
#include "types/PathingRequest.h"
#include "types/BGSProcedureFollowExecState.h"
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/AIProcess.h"
#include "types/BSPathingRequest.h"
#include "types/TESWorldSpace.h"
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_p_14: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_p_p_14 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_140471dd0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140471dd0_v11 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140471dd0_v11) == 0xC, "Struct_140471dd0_v11 layout");
}

namespace {
// Struct_140471dd0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140471dd0_v6 {
    unsigned char _pad_0[0x54];
    unsigned char unk54[0x6C];          // 54  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x8];           // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140471dd0_v6) == 0xC8, "Struct_140471dd0_v6 layout");
}

namespace {
// Struct_14046fc90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046fc90_this {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14046fc90_this) == 0x48, "Struct_14046fc90_this layout");
}

namespace {
// Struct_14046ff60_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046ff60_vftable {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14046ff60_vftable) == 0x70, "Struct_14046ff60_vftable layout");
}

namespace {
// Struct_140470370_apLoadGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140470370_apLoadGameBuffer {
    unsigned char _pad_0[0x28];
    unsigned char formData[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140470370_apLoadGameBuffer) == 0x30, "Struct_140470370_apLoadGameBuffer layout");
}

namespace {
// Struct_140471dd0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140471dd0_v8 {
    unsigned char _pad_0[0x40];
    unsigned short unk40;  // 40
};
static_assert(sizeof(Struct_140471dd0_v8) == 0x42, "Struct_140471dd0_v8 layout");
}

// Opaque_14046f830_key0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046f830_key0;

// Opaque_14046f830_key1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046f830_key1;

// Opaque_14046f830_key2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046f830_key2;

// Opaque_14046f830_mgr0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046f830_mgr0;

// Opaque_14046f830_mgr1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046f830_mgr1;

// Opaque_14046f830_mgr2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046f830_mgr2;

// Opaque_140472500_key0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140472500_key0;

// Opaque_140472500_key1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140472500_key1;

// Opaque_140472500_key2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140472500_key2;

// Opaque_140472500_mgr0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140472500_mgr0;

// Opaque_140472500_mgr1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140472500_mgr1;

// Opaque_140472500_mgr2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140472500_mgr2;
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" char DAT_1418cc488[];
extern "C" char DAT_1418c6910[];
extern "C" int DAT_14219e55c;
extern "C" char* Actor_QMovementControllerNPC(char* a) throw(...);  // 1406a51b0
extern "C" unsigned int AIProcess_SetFollowTarget(char* a, char* b) throw(...);  // 1406e9790
extern "C" void TESObjectCELL_SetWarnToLeave(TESObjectCELL* a, int b) throw(...);  // 1402bf630
namespace {
__forceinline void notifySlot(char* off /* src: GUESS (medium) */) {
    char* obj = *(char**)(off);  // src: GUESS (medium) slot object
    if (obj) {
        unsigned long long key = ((unsigned long long (*)(void*))(*(const FollowTarget_vtbl**)obj)->GetKey)(obj);  // src: GUESS (low) notify key; class: GUESS (confidence: low) (placeholder: class not known)
        void* handle = BSTSingletonImplicit_QInstance();  // src: GUESS (low) manager handle
        char* target = (char*)BSTFactoryManager_GetFactory((char*)handle, (unsigned long long*)key);  // src: GUESS (low) lookup result
        if (target)
            ((void (*)(void*, void*))(*(const FollowTarget_vtbl**)target)->Slot_02)(target, obj);  // class: GUESS (confidence: low) (placeholder: class not known)
    }
}
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
namespace {

__forceinline void WriteBytes(char* buf, const void* src, unsigned n, unsigned count, unsigned flags) {
    reinterpret_cast<void (*)(char*, const void*, unsigned, unsigned, unsigned)>(&BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, count, flags);
}

__forceinline unsigned long long WriteRef(char* buf, unsigned long long obj, unsigned flags) {
    return reinterpret_cast<unsigned long long (*)(char*, unsigned long long, unsigned)>(&BGSSaveGameBuffer_SaveFormID_39b00)(buf, obj, flags);
}

__forceinline void WriteStr(char* buf, const char* s, unsigned flags) {
    reinterpret_cast<void (*)(char*, const char*, unsigned)>(&BGSSaveGameBuffer_SaveString)(buf, s, flags);
}

struct RefGuard {
    char* ptr;
    __forceinline RefGuard() : ptr(nullptr) {}
    __forceinline ~RefGuard() {
        char* p = ptr;
        if (p) {
            char* refObj = p + 0x20;
            refs::Release((BSHandleRefObject*)refObj);
        }
    }
};

struct StreamWrapper {
    void* data[2];
    __forceinline StreamWrapper(char* b) {
        PathingStreamSaveGame_ctor(reinterpret_cast<char*>(data), b);
    }
    __forceinline ~StreamWrapper() {
        PathingStreamSaveGame_dtor(data);
    }
};

struct SmartPtr {
    char* ptr;
    __forceinline SmartPtr(char* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(p + 0x8));
        }
    }
    __forceinline ~SmartPtr() {
        char* p = ptr;
        if (p) refs::Release((refs::CountedObject*)p);
    }
};

}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n);  // 140637e70
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* fromType, void* toType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
namespace {

struct FixedStr {
    uint64_t data;
    __forceinline FixedStr() : data(0) {}
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};

struct StreamReader {
    void* vftable;
    void* unk;
    __forceinline StreamReader(char* s) { PathingStreamLoadGame_ctor((char*)this, s); }
    __forceinline ~StreamReader() { PathingStreamLoadGame_dtor(&vftable); }
};

struct RefObj {
    void (**vftable)(RefObj*, uint64_t);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct FactoryEntry {
    uint64_t key;
    void* factory;
    FactoryEntry* next;
};

struct FactoryTable {
    char pad0[0xC];
    uint32_t mask;
    char pad10[0x8];
    FactoryEntry* sentinel;
    char pad20[0x180];
    FactoryEntry* buckets;
};

__forceinline void ReadByteFlag(char* s, char* dst) {
    ((void(__fastcall*)(char*, void*, unsigned, unsigned))BGSLoadGameBuffer_LoadDataEndian)(s, dst, 1, 1);
}

__forceinline void ReadDword(char* s, void* dst) {
    ((void(__fastcall*)(char*, void*, unsigned, unsigned))BGSLoadGameBuffer_LoadDataEndian)(s, dst, 4, 4);
}

__forceinline void* LookupAndCreate(uint64_t key, unsigned* hashOut, char* s) {
    void* created = nullptr;
    FactoryTable* tbl = (FactoryTable*)BSTSingletonImplicit_QInstance();
    BSCRC32_CRC_8Bytes(hashOut, key);
    FactoryEntry* buckets = tbl->buckets;
    if (buckets) {
        FactoryEntry* e = &buckets[(*hashOut) & (tbl->mask - 1)];
        if (e->next) {
            while (e->key != key) {
                e = e->next;
                if (e == tbl->sentinel)
                    goto done;
            }
            if (e->factory) {
                created = ((void* (*)(void*))(*(const AutoRegisterCreator_vtbl**)e->factory)->Create)(e->factory);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
done:
    ((void (*)(void*, char*))(*(const FollowTarget_vtbl**)created)->Slot_15)(created, s);  // class: GUESS (confidence: low) (placeholder: class not known)
    return created;
}

}
extern "C" Actor* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_141839e64;
extern "C" float DAT_141b5be14;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char BGSProcedureBase_MountOrDismountHorse(char** self, char abMount);  // 14045c650
extern "C" void BGSProcessContext_SetNodeSucceeded(char* a);  // 1404965e0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" void Actor_AddFollower(void** self, TESObjectREFR* p, float f);  // 14069fea0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_IsMoving(char* self);  // 1406aefa0
extern "C" void BSPathingGoal_SetPointToFace(void* a1, void* a2, float a3, bool a4);  // 1411cb430
extern "C" void BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(BSPathingRequest* self, int v);  // 1411cbef0
extern "C" void IMovementState_GetDirectionAngles(void** self, float* outAngles);  // 1411d6040
namespace {

struct RefHandleGuard {
    char* p;
    __forceinline RefHandleGuard() : p(nullptr) {}
    __forceinline ~RefHandleGuard() {
        if (p) {
            char* ref = (char*)&((Struct_p_p_14*)p)->unk20[0];
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

struct NiPtrGuard {
    char* p;
    __forceinline NiPtrGuard() : p(nullptr) {}
    __forceinline NiPtrGuard(char* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_p_p_14*)p)->unk08[0]);
        }
    }
    __forceinline ~NiPtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_p_p_14*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct NiPtr NonNullNiPtr(char* ptr);

struct NiPtrNonNullGuard {
    char* p;
    __forceinline NiPtrNonNullGuard(char* ptr) : p(ptr) {
        _InterlockedIncrement((volatile long*)(p + 8));
    }
    __forceinline ~NiPtrNonNullGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

// Replaces a counted request: the new one gains a reference, the old one loses its own.
__forceinline void AssignRequest(PathingRequest*& pointer, PathingRequest* request) {
    PathingRequest* const old = pointer;
    if (old == request)
        return;
    if (request)
        _InterlockedIncrement((volatile long*)&request->_refCount);
    pointer = request;
    if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
        ((PolymorphicObject*)old)->DeletingDtor(1);
}

// Is the reference at this place of a package?
__forceinline bool Contains(void* location, TESObjectREFR* reference) { return ((IAIWorldLocation*)location)->IsRefAt(reference); }

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct AllocObj {
    char pad[0x100];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllocObj() {
        PathingRequest_ctor_e3260((void**)this);
    }
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14046f830  name: BGSProcedureFollowExecState::~BGSProcedureFollowExecState  // src: GUESS (confidence: medium) (Releases three child links and a refcounted member, sets vptr twice derived then base, returns the v)
void** BGSProcedureFollowExecState::Destruct() {
    SKD_FN(14046f830);
    *(void**)this = BGSProcedureFollowExecState_vftable;
    char* link0 = (char*)this->endWhenFollowerAtLocation;  // src: GUESS (medium)
    if (link0) {
        Opaque_14046f830_key0* key0 = (Opaque_14046f830_key0*)(*(unsigned long long (**)(void*))(*(char**)link0 + 0x98))(link0);  // src: GUESS (medium)
        Opaque_14046f830_mgr0* mgr0 = (Opaque_14046f830_mgr0*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        char* ent0 = (char*)BSTFactoryManager_GetFactory((char*)mgr0, (unsigned long long*)key0);  // src: GUESS (low)
        if (ent0)
            (*(void (**)(void*, void*))(*(char**)ent0 + 0x10))(ent0, link0);
    }
    char* link1 = (char*)this->endWhenLeaderAtLocation;  // src: GUESS (medium)
    if (link1) {
        Opaque_14046f830_key1* key1 = (Opaque_14046f830_key1*)(*(unsigned long long (**)(void*))(*(char**)link1 + 0x98))(link1);  // src: GUESS (medium)
        Opaque_14046f830_mgr1* mgr1 = (Opaque_14046f830_mgr1*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        char* ent1 = (char*)BSTFactoryManager_GetFactory((char*)mgr1, (unsigned long long*)key1);  // src: GUESS (low)
        if (ent1)
            (*(void (**)(void*, void*))(*(char**)ent1 + 0x10))(ent1, link1);
    }
    char* link2 = (char*)this->endWhenLeaderLeavesLocation;  // src: GUESS (medium)
    if (link2) {
        Opaque_14046f830_key2* key2 = (Opaque_14046f830_key2*)(*(unsigned long long (**)(void*))(*(char**)link2 + 0x98))(link2);  // src: GUESS (medium)
        Opaque_14046f830_mgr2* mgr2 = (Opaque_14046f830_mgr2*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        char* ent2 = (char*)BSTFactoryManager_GetFactory((char*)mgr2, (unsigned long long*)key2);  // src: GUESS (low)
        if (ent2)
            (*(void (**)(void*, void*))(*(char**)ent2 + 0x10))(ent2, link2);
    }
    this->endWhenFollowerAtLocation = 0;
    this->endWhenLeaderAtLocation = 0;
    this->endWhenLeaderLeavesLocation = 0;
    this->targetHandle = BSUntypedPointerHandle_16_10_hNull;
    PathingRequest* refObj = this->request;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)  // last reference: destroy
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    *(void**)this = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

namespace {
// counted pointer to the mount (the count is in the low bits of the reference object at +0x20)
struct MountRef14046f970 {
    char* object;
    MountRef14046f970() : object(0) {}
    __forceinline ~MountRef14046f970() {
        if (object) {
            NiRefObject* refObj = (NiRefObject*)(object + 0x20);
            if (((_InterlockedExchangeAdd((volatile long*)((char*)refObj + 8), -1) - 1) & 0x3FF) == 0)
                ((long long (*)(char*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((char*)refObj);
        }
    }
};
// counted pointer to a movement controller
struct ControllerRef14046f970 {
    volatile long* object;
    __forceinline ControllerRef14046f970(const ControllerRef14046f970& other) : object(other.object) {
        if (object)
            _InterlockedIncrement(object + 2);
    }
    __forceinline ~ControllerRef14046f970() {
        if (object && _InterlockedExchangeAdd(object + 2, -1) == 1)
            ((PolymorphicObject*)object)->DeletingDtor(1);
    }
};
__forceinline ControllerRef14046f970 MovementController14046f970(char* actor) {
    return *(const ControllerRef14046f970*)Actor_QMovementControllerNPC(actor);
}
}

// sub_14046f970  name: BGSProcedureFollowExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureFollowExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureFollowExecState)
// Refcount-guarded dispatch over two held objects (sub_14046f970).
// Known callee: sub_1406d32c0 = Actor::GetMount (fills the mount out-param).
// body: MUDCRAB (unmapped/support/BGSProcedureFollowExecState_46f970.cpp)
void BGSProcedureFollowExecState::CleanUp(Actor** actorSlot /* src: GUESS (low) (slot holding the actor pointer) */) {
    SKD_FN(14046f970);
    Actor* const actor = *actorSlot;  // src: GUESS (medium)
    MountRef14046f970 mount;
    actor->GetMount(&mount.object);
    // the actor's own controller stays held until the end
    const ControllerRef14046f970 controller = MovementController14046f970((char*)actor);
    if (controller.object)
        ((MovementControllerNPC*)controller.object)->SetSprinting(0);
    if (mount.object) {
        const ControllerRef14046f970 mountController = MovementController14046f970(mount.object);
        if (mountController.object)
            ((MovementControllerNPC*)mountController.object)->SetSprinting(0);
    }
    if (this->warnToLeave && actor->parentCell)
        TESObjectCELL_SetWarnToLeave(actor->parentCell, 0);
    if (actor->currentProcess) {
        int none = BSUntypedPointerHandle_16_10_hNull;  // a handle that names no object
        AIProcess_SetFollowTarget((char*)actor->currentProcess, (char*)&none);
    }
}

// sub_14046fad0  name: BGSProcedureFollowExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureFollowExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureFollowExecState)
// sub_14046fad0: three guarded slot-notify blocks at +0x10/+0x18/+0x20, then clear slots and copy dword global to +0x8.
unsigned int BGSProcedureFollowExecState::RecycleChildren() {
    SKD_FN(14046fad0);
    notifySlot((char*)&this->endWhenFollowerAtLocation);
    notifySlot((char*)&this->endWhenLeaderAtLocation);
    notifySlot((char*)&this->endWhenLeaderLeavesLocation);
    this->endWhenFollowerAtLocation = nullptr;
    this->endWhenLeaderAtLocation = nullptr;
    this->endWhenLeaderLeavesLocation = nullptr;
    unsigned int value = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium) global dword copied into +0x8
    this->targetHandle = value;
    return value;  // src: GUESS (low)
}

// sub_14046fc90  name: BGSProcedureFollowExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureFollowExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureFollowExecState)
// sub_14046fc90: serializes object references, sub-objects, and properties to a save/stream buffer
void BGSProcedureFollowExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14046fc90);
    bool has10 = this->endWhenFollowerAtLocation != nullptr;  // src: GUESS (medium)
    bool has18 = this->endWhenLeaderAtLocation != nullptr;  // src: GUESS (medium)
    bool has20 = this->endWhenLeaderLeavesLocation != nullptr;  // src: GUESS (medium)

    {
        unsigned handle = this->targetHandle;  // src: GUESS (medium)
        RefGuard ref;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref.ptr);
        WriteRef((char*)buf, reinterpret_cast<unsigned long long>(ref.ptr), 0);
    }

    WriteBytes((char*)buf, &has10, 1, 1, 0);
    if (has10) {
        char* obj = (char*)this->endWhenFollowerAtLocation;  // src: GUESS (low)
        const char** s = (const char**)((*reinterpret_cast<const char*** (**)(char*)>(*reinterpret_cast<char**>(obj) + 0x98))(obj));  // src: GUESS (low)
        WriteStr((char*)buf, *s, 0);
        obj = (char*)this->endWhenFollowerAtLocation;
        (*reinterpret_cast<void (**)(char*, char*)>(*reinterpret_cast<char**>(obj) + 0xA0))(obj, (char*)buf);
    }

    WriteBytes((char*)buf, &has18, 1, 1, 0);
    if (has18) {
        char* obj = (char*)this->endWhenLeaderAtLocation;  // src: GUESS (low)
        const char** s = (const char**)((*reinterpret_cast<const char*** (**)(char*)>(*reinterpret_cast<char**>(obj) + 0x98))(obj));  // src: GUESS (low)
        WriteStr((char*)buf, *s, 0);
        obj = (char*)this->endWhenLeaderAtLocation;
        (*reinterpret_cast<void (**)(char*, char*)>(*reinterpret_cast<char**>(obj) + 0xA0))(obj, (char*)buf);
    }

    WriteBytes((char*)buf, &has20, 1, 1, 0);
    if (has20) {
        char* obj = (char*)this->endWhenLeaderLeavesLocation;  // src: GUESS (low)
        const char** s = (const char**)((*reinterpret_cast<const char*** (**)(char*)>(*reinterpret_cast<char**>(obj) + 0x98))(obj));  // src: GUESS (low)
        WriteStr((char*)buf, *s, 0);
        obj = (char*)this->endWhenLeaderLeavesLocation;
        (*reinterpret_cast<void (**)(char*, char*)>(*reinterpret_cast<char**>(obj) + 0xA0))(obj, (char*)buf);
    }

    WriteBytes((char*)buf, &this->pursueTimer[0], 4, 4, 0);
    WriteBytes((char*)buf, &this->followRadiusMin, 4, 4, 0);
    WriteBytes((char*)buf, &this->followRadiusMax, 4, 4, 0);

    StreamWrapper stream((char*)buf);  // src: GUESS (low)
    {
        SmartPtr sp((char*)this->request);  // src: GUESS (low)
        (*reinterpret_cast<void (**)(void*, SmartPtr*)>(reinterpret_cast<char*>(stream.data[0]) + 0x60))(&stream, &sp);

        WriteBytes((char*)buf, &this->needLOS[0], 1, 1, 0);
        WriteBytes((char*)buf, &this->accompany[0], 1, 1, 0);
        WriteBytes((char*)buf, &this->onlyNeedLOS[0], 1, 1, 0);
        WriteBytes((char*)buf, &this->warnToLeave, 1, 1, 0);
        WriteBytes((char*)buf, ((Struct_14046fc90_this*)this)->unk40, 1, 1, 0);
    }
}

// sub_14046ff60  name: BGSProcedureFollowExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureFollowExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureFollowExecState)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14046ff60: deserializes package target/location/object fields and weather/sound state from a save stream
void BGSProcedureFollowExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14046ff60);
    char flag1 = 0;
    char flag2 = 0;
    char flag3 = 0;
    int formId = 0;

    stream->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);

    unsigned handle;
    if (refr && (refr->_refCount & 0x3FF) == 0) {
        handle = (BSUntypedPointerHandle_16_10_hNull);
    } else {
        unsigned tmpHandle;
        CreateRefHandle(&tmpHandle, refr);
        handle = tmpHandle;
    }
    this->targetHandle = handle;

    ReadByteFlag((char*)stream, &flag1);
    if (flag1) {
        FixedStr str1;
        stream->LoadStringA_140637c30(&str1);
        unsigned hash1;
        this->endWhenFollowerAtLocation = (IAIWorldLocation*)LookupAndCreate(str1.data, &hash1, (char*)stream);
    }

    ReadByteFlag((char*)stream, &flag2);
    if (flag2) {
        FixedStr str2;
        stream->LoadStringA_140637c30(&str2);
        unsigned hash2;
        this->endWhenLeaderAtLocation = (IAIWorldLocation*)LookupAndCreate(str2.data, &hash2, (char*)stream);
    }

    ReadByteFlag((char*)stream, &flag3);
    if (flag3) {
        FixedStr str3;
        stream->LoadStringA_140637c30(&str3);
        unsigned hash3;
        this->endWhenLeaderLeavesLocation = (IAIWorldLocation*)LookupAndCreate(str3.data, &hash3, (char*)stream);
    }

    ReadDword((char*)stream, &this->pursueTimer[0]);
    ReadDword((char*)stream, &this->followRadiusMin);
    ReadDword((char*)stream, &this->followRadiusMax);

    StreamReader reader((char*)stream);
    RefPtr refTmp;
    StreamReader& readerRef = reader;
    // retail +0x2ff: mov rax,[rbp-0x18] (the reader's vtable); call [rax+0x68] -- ONE dereference. The extra
    // *(uint64_t*) read slot 0's code bytes as a table (outwalk crash 2026-11-15, cell change-form load).
    (*(void (**)(StreamReader*, RefObj**))((Struct_14046ff60_vftable*)readerRef.vftable)->unk68)(&readerRef, &refTmp.p);

    RefObj* newRef = refTmp.p;
    RefObj* oldRef = (RefObj*)this->request;
    if (newRef != oldRef) {
        if (newRef) {
            _InterlockedIncrement(&newRef->refCount);
        }
        *(RefObj**)&this->request = newRef;
        if (oldRef && _InterlockedExchangeAdd(&oldRef->refCount, -1) == 1) {
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
    }

    ReadByteFlag((char*)stream, (char*)&this->needLOS[0]);
    ReadByteFlag((char*)stream, (char*)&this->accompany[0]);
    ReadByteFlag((char*)stream, (char*)&this->onlyNeedLOS[0]);
    ReadByteFlag((char*)stream, (char*)&this->warnToLeave);
    ReadByteFlag((char*)stream, (char*)((Struct_14046fc90_this*)this)->unk40);

    float maxRadius = this->followRadiusMax;
    float minRadius = this->followRadiusMin;
    if (maxRadius < minRadius) {
        this->followRadiusMin = maxRadius;
        this->followRadiusMax = minRadius;
    }
}

// sub_140470370  name: BGSProcedureFollowExecState::InitLoadGame  // src: FO4_PDB (BGSProcedureFollowExecState::InitLoadGame, vtable sim 0.61)
unsigned int BGSProcedureFollowExecState::InitLoadGame(Struct_140470370* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140470370);
    unsigned long long result = (unsigned char)(apLoadGameBuffer->unk48 >> 5);  // result: flag bit, or looked-up actor
    if (!(apLoadGameBuffer->unk48 & 0x20)) {
        result = (unsigned long long)BGSLoadFormData_GetActor((char*)((Struct_140470370_apLoadGameBuffer*)apLoadGameBuffer)->formData);
        if (result) {
            // Actor::currentProcess sits at +0xF8
            AIProcess* process = ((Actor*)result)->currentProcess;  // src: GUESS (medium)
            if (process) {
                unsigned int formId = this->targetHandle;  // src: GUESS (low)
                result = ((unsigned int (*)(char* proc /* src: GUESS (low) */, char* formIdPtr /* src: GUESS (low) */))AIProcess_SetFollowTarget)((char*)process, (char*)&formId);
            }
        }
    }
    return (unsigned int)(unsigned char)((char)result);
}

// sub_140471dd0  name: BGSProcedureFollowExecState::ProcessLow  // src: FO4_PDB (order: between 1404703c0 and 1404722f0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1185, here 1096)
// One step of "follow somebody". Ends the procedure when the leader is gone or a place given in the package is reached or left;
// otherwise keeps the follower on the way: once the last path is done and the leader is further off than allowed, it asks for a new one.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedureFollowExecState::ProcessLow(char** context /* src: GUESS (medium) */, char forceFlag /* src: GUESS (medium) */) {
    SKD_FN(140471dd0);
    Actor* const follower = *(Actor**)*context;
    RefHandleGuard leaderPointer;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->targetHandle, &leaderPointer.p);
    TESObjectREFR* const leader = (TESObjectREFR*)leaderPointer.p;

    const unsigned int kWarnToLeave = 1 << 9;  // src: COMMONLIB (TESObjectCELL::Flag)
    const TESObjectCELL* const cell = this->warnToLeave ? leader->parentCell : nullptr;
    if (this->warnToLeave && (!cell || !(cell->cellFlags & kWarnToLeave) || follower->parentCell != cell)) {
        BGSProcessContext_SetNodeSucceeded((char*)context);
        return;
    }
    const unsigned int kDeleted = 1 << 5, kDisabled = 1 << 11;  // src: COMMONLIB (TESForm::RecordFlags)
    if (leader->IsDead(false) || leader->formFlags & (kDeleted | kDisabled)) {
        BGSProcessContext_SetNodeFailed((char*)context);
        return;
    }

    if (follower->currentProcess) {
        unsigned leaderHandle = this->targetHandle;
        follower->currentProcess->SetTarget(follower, &leaderHandle);
    }
    NiPtrGuard runningRequest;
    Actor_GetCurrentPathingRequest(follower, &runningRequest.p);
    if ((char*)this->request != runningRequest.p) AssignRequest(this->request, nullptr);

    Actor* const leadingActor = leader->formType == FormType::kActorCharacter ? (Actor*)leader : nullptr;
    if (leadingActor) Actor_AddFollower((void**)leadingActor, follower, (this->followRadiusMax + this->followRadiusMin) * 0.5f);

    if ((this->endWhenFollowerAtLocation && Contains(this->endWhenFollowerAtLocation, follower)) || (this->endWhenLeaderAtLocation && Contains(this->endWhenLeaderAtLocation, leader)) || (this->endWhenLeaderLeavesLocation && !Contains(this->endWhenLeaderLeavesLocation, leader))) {
        BGSProcessContext_SetNodeSucceeded((char*)context);
        return;
    }

    if (this->request && !Actor_IsPathingComplete(follower)) return;
    const bool isFarOff = follower->GetDistanceSqFromReference(leader, false, false) > this->followRadiusMax * this->followRadiusMax;
    const bool endsAtLocation = this->endWhenFollowerAtLocation || this->endWhenLeaderAtLocation || this->endWhenLeaderLeavesLocation;
    if (!isFarOff && !endsAtLocation) return;
    if (BGSProcedureBase_MountOrDismountHorse(context, forceFlag)) return;

    TagScope tag(0x4E);
    NiPtrGuard request((char*)new AllocObj());
    BSPathingRequest* const path = (BSPathingRequest*)request.p;
    {
        NiPtrGuard argument(request.p);
        TESObjectCELL* const leaderCell = leader->parentCell;
        follower->BuildRequest(&argument.p, &leader->data.location, leaderCell, leader->GetWorldSpace(), this->followRadiusMin,
                               nullptr);
    }

    // The follower ends up facing the way the leader goes, or the leader if they stand still.
    const float kEighthTurn = 0.7853982f;
    if (leadingActor && Actor_IsMoving((char*)leadingActor)) {
        clib::NiPoint3 angles = {0.0f, 0.0f, 0.0f};
        IMovementState_GetDirectionAngles((void**)static_cast<ActorState*>(leadingActor), &angles.x);
        path->goal.location.clientData = (path->goal.location.clientData & ~8) | 4;
        path->goal.targetPoint.x = angles.z;
        path->goal.targetAngleTolerance = kEighthTurn;
    } else if (leadingActor) {
        BSPathingGoal_SetPointToFace(&path->goal, &leadingActor->data.location, kEighthTurn, true);
    }
    BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(path, leader->formID);
    path->goal.location.clientData = (path->goal.location.clientData & ~1) | 2;
    {
        NiPtrGuard argument(request.p);
        Actor_SetPathfindingGoal_a56b0(follower, &argument.p);
    }
    AssignRequest(this->request, (PathingRequest*)path);
}

namespace {
// Struct_140472500_child: queued child object whose vtable slot 0x13 yields its creator key; src: SHAPE (class not known)
struct Struct_140472500_child;
struct Struct_140472500_childVtbl {
    unsigned char _pad_0[0x98];
    void* (*unk98)(Struct_140472500_child*);
};
struct Struct_140472500_child {
    const Struct_140472500_childVtbl* unk00;
};
}

// sub_140472500  name: BGSProcedureFollowExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureFollowExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureFollowExecState)
// sub_140472500: BGSProcedureFollowExecState teardown (3 child slots, refcounted member, optional delete 0x48).
BGSProcedureFollowExecState* BGSProcedureFollowExecState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140472500);
    (*(void**)this) = BGSProcedureFollowExecState_vftable;

    // child slot 0: release via the object's vtable after looking up its key
    Struct_140472500_child* child0 = (Struct_140472500_child*)this->endWhenFollowerAtLocation;  // src: GUESS (medium)
    if (child0) {
        Opaque_140472500_key0* key0 = (Opaque_140472500_key0*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)child0)->QType)(child0);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_140472500_mgr0* mgr0 = (Opaque_140472500_mgr0*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        IBSTCreator* res0 = (IBSTCreator*)BSTFactoryManager_GetFactory((char*)mgr0, (unsigned long long*)key0);  // src: GUESS (low)
        IBSTCreator* obj0 = res0;  // src: GUESS (medium)
        if (res0)
            obj0->Destroy(child0);
    }

    // child slot 1: same release sequence
    Struct_140472500_child* child1 = (Struct_140472500_child*)this->endWhenLeaderAtLocation;  // src: GUESS (medium)
    if (child1) {
        Opaque_140472500_key1* key1 = (Opaque_140472500_key1*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)child1)->QType)(child1);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_140472500_mgr1* mgr1 = (Opaque_140472500_mgr1*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        IBSTCreator* res1 = (IBSTCreator*)BSTFactoryManager_GetFactory((char*)mgr1, (unsigned long long*)key1);  // src: GUESS (low)
        IBSTCreator* obj1 = res1;  // src: GUESS (medium)
        if (res1)
            obj1->Destroy(child1);
    }

    // child slot 2: same release sequence
    Struct_140472500_child* child2 = (Struct_140472500_child*)this->endWhenLeaderLeavesLocation;  // src: GUESS (medium)
    if (child2) {
        Opaque_140472500_key2* key2 = (Opaque_140472500_key2*)((void* (*)(void*))(*(const IAIWorldLocation_vtbl**)child2)->QType)(child2);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_140472500_mgr2* mgr2 = (Opaque_140472500_mgr2*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        IBSTCreator* res2 = (IBSTCreator*)BSTFactoryManager_GetFactory((char*)mgr2, (unsigned long long*)key2);  // src: GUESS (low)
        IBSTCreator* obj2 = res2;  // src: GUESS (medium)
        if (res2)
            obj2->Destroy(child2);
    }

    this->endWhenFollowerAtLocation = 0;
    this->endWhenLeaderAtLocation = 0;
    this->endWhenLeaderLeavesLocation = 0;
    this->targetHandle = (BSUntypedPointerHandle_16_10_hNull);

    // refcounted member at 0x28: drop one reference, destroy on last release
    PathingRequest* refObj = this->request;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSPathingRequest_vtbl**)refObj)->__vecDelDtor)(refObj, 1);

    (*(void**)this) = IProcedureTreeExecState_vftable;

    // bit 0 of flags requests freeing this (size 0x48)
    if (flags & 1)
        operator_delete_sized(this, 0x48);

    return this;
}
