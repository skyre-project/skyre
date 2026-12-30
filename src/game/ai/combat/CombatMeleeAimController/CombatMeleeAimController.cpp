// CombatMeleeAimController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMeleeAimController.h
#include "types/Actor.h"
#include "types/Struct_14080abe0.h"
#include "types/CombatController.h"
#include "types/MemoryManager.h"
#include "types/CombatAimController.h"
#include "types/CombatMeleeAimController.h"
#include "types/CombatTrackTargetAimController.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "types/NiPoint3.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_14080b240_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080b240_target {
    unsigned char _pad_0[0x54];
    unsigned char position[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14080b240_target) == 0x58, "Struct_14080b240_target layout");
}

// Opaque_14080b240_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14080b240_arg2;
extern "C" char DAT_141943ee8[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, void* b);  // 14086a730
extern "C" float DAT_1420a30e8;
extern "C" float DAT_1420a3100;
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned DAT_143230774;
extern "C" float DAT_14324430c;
namespace {

struct HandleOrPtr {
    unsigned handle;
    void* ptr;
};

struct ResolvedRef {
    char* refPtr;
    void* ptr;

    __forceinline ResolvedRef(HandleOrPtr& hp) : refPtr(nullptr) {
        if (hp.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &refPtr);
            ptr = refPtr;
        } else {
            ptr = hp.ptr;
        }
    }

    // Releases the refcounted object held by the resolved handle.
    __forceinline ~ResolvedRef() {
        if (refPtr) {
            char* rcObj = refPtr + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
namespace {
struct RefRel {
    char* obj;  // src: GUESS (medium) (ref-counted object released in dtor)
    RefRel() : obj(0) {}
    ~RefRel() {
        if (obj) {
            volatile long* rc = (volatile long*)(obj + 0x28);  // src: GUESS (medium) (refcount field of the object)
            long old = _InterlockedExchangeAdd(rc, -1);  // src: GUESS (medium) (refcount before decrement)
            unsigned v = (unsigned)old - 1u;  // src: GUESS (low) (refcount after decrement)
            if ((v & 0x3ffu) == 0)
                ((NiRefObject*)(obj + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" bool CombatNavmeshSearchT_TestSweptClearance(void* target, void* start, float* pos, float radius);  // 140869a20
extern "C" float DAT_1417e2820;
namespace {

struct RefGuard {
    char* out;
    char* p;

    __forceinline RefGuard() : out(nullptr), p(nullptr) {}

    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141943e28[];
extern "C" char DAT_141943e88[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long DAT_14331c620;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef void (*Fn5)(char*, const void*, unsigned, int, int);
extern "C" void NiRefObject_dtor_54f30(NiRefObject* obj) throw(...);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_141944600[];

// sub_14080b000  name: CombatMeleeAimController::CombatMeleeAimController  // src: GUESS (confidence: high) (calls base CombatAimController ctor, sets vtable, initializes float fields and flags, returns self)
// sub_14080b000: CombatMeleeAimController ctor (base init, flags |= 0x804, vtable, float fields, clear byte at +0x4c)
CombatMeleeAimController* CombatMeleeAimController::Construct(CombatController* baseArg /* src: GUESS (low) */, int baseFlags /* src: GUESS (low) */, float initValue50 /* src: GUESS (low) */, float initValue48 /* src: GUESS (low) */) {
    SKD_FN(14080b000);
    // base ctor runs first, then this class's flags and vtable are set
    this->Construct_140809ee0(baseArg, baseFlags);
    *(unsigned int*)&this->ownerID |= 0x804u;
    *(void**)this = CombatMeleeAimController_vftable;
    this->minDistance = initValue50;
    this->maxDistance = initValue48;
    this->trackLastSeen = 0;
    return this;
}

// sub_14080b050  name: CombatMeleeAimController::Update  // src: LE_MAP (?Update@CombatMeleeAimController@@UAEXXZ, matched by vtable slot 0x8 of CombatMeleeAimController)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14080b050: updates package/procedure state and distance check using resolved ref handles
void CombatMeleeAimController::UpdateAimRangeState() {
    SKD_FN(14080b050);
    this->UpdateTargetPosition();

    // Flag bit 0 at +0x3C: re-evaluate the aim distance check.
    if (*(uint8_t*)&this->ownerID & 1) {
        CombatController* ctx = this->combatController;  // src: GUESS (medium) (owner context pointer)
        HandleOrPtr attackerRef;  // src: GUESS (medium) (first target handle/ptr pair)
        if (ctx) {
            if (ctx->cacheCount != 0) {
                attackerRef.ptr = ctx->cachedAttacker;
                attackerRef.handle = 0;
            } else {
                attackerRef.handle = ctx->attackerHandle;
                attackerRef.ptr = nullptr;
            }
        } else {
            attackerRef.ptr = nullptr;
            attackerRef.handle = 0;
        }

        ResolvedRef attackerGuard(attackerRef);  // src: GUESS (medium) (first resolved target ref)

        HandleOrPtr targetRef;  // src: GUESS (medium) (second target handle/ptr pair)
        unsigned targetKey = this->targetHandle;  // src: GUESS (medium) (cached target handle)
        if (targetKey != 0) {
            targetRef.handle = targetKey;
            targetRef.ptr = nullptr;
        } else {
            CombatController* ctx2 = this->combatController;  // src: GUESS (medium) (owner context pointer)
            if (ctx2) {
                if (ctx2->cacheCount != 0) {
                    targetRef.ptr = ctx2->cachedTarget;
                    targetRef.handle = 0;
                } else {
                    targetRef.handle = ctx2->targetHandle;
                    targetRef.ptr = nullptr;
                }
            } else {
                targetRef.handle = 0;
                targetRef.ptr = nullptr;
            }
        }

        ResolvedRef targetGuard(targetRef);  // src: GUESS (medium) (second resolved target ref)

        CombatController* ctx3 = this->combatController;  // src: GUESS (medium) (owner context pointer)
        Struct_14080abe0* subObj = (Struct_14080abe0*)ctx3->inventory;  // src: GUESS (low) (sub-object holding reach)
        float thresh = subObj->unk1A8 + this->minDistance;  // src: GUESS (low) (max reach plus margin)
        float distSq = CombatUtilities_CalculateDistanceSquared_6a730(attackerGuard.ptr, targetGuard.ptr);  // src: GUESS (medium) (squared distance between targets)
        // Compare squared distance to squared threshold; state 5 means in range.
        if (distSq < thresh * thresh) {
            this->currentPriority = 5;
        } else {
            this->currentPriority = (uint32_t)this->priority;
        }
    }

    float val;  // src: GUESS (medium) (value written to this+0x44)
    if ((uint32_t)this->currentPriority == 5) {
        unsigned h = this->targetHandle;  // src: GUESS (medium) (form handle to compare)
        if (!h) {
            CombatController* ctx = this->combatController;  // src: GUESS (medium) (owner context pointer)
            if (ctx) {
                h = ctx->targetHandle;
            } else {
                h = BSUntypedPointerHandle_16_10_hNull;
            }
        }
        if (h == hPlayer) {
            val = fCombatAimMeleeHighPriorityUpdateTime;
        } else {
            val = fCombatAimMeleeUpdateTime;
        }
    } else {
        val = fCombatAimMeleeUpdateTime;
    }

    this->updateTimer.startTime = AITimer_fTimer;
    this->updateTimer.targetTime = val;
}

// sub_14080b240  name: CombatMeleeAimController::CheckAim  // src: LE_MAP (?CheckAim@CombatMeleeAimController@@UAE_NABVNiPoint3@@@Z, matched by vtable slot 0x6 of CombatMeleeAimController)
// sub_14080b240: resolve a ref-counted handle from this->+0x28/+0x30, dispatch vfunc +0x28 on it, release handle.
unsigned int CombatMeleeAimController::CheckAim(Opaque_14080b240_arg2* arLocation /* name src: FO4_PDB */) {
    SKD_FN(14080b240);
    RefRel g;  // src: GUESS (medium) (scope guard releasing the held ref)
    bool ok = true;  // src: GUESS (medium) (result of the vfunc call)
    unsigned handleId = this->targetHandle;  // src: GUESS (medium) (handle id, from unk30 or entry+0x2c)
    Struct_14080b240_target* target = 0;  // src: GUESS (medium) (object reached via entry+0xd8)
    if (!handleId) {
        CombatController* entry = this->combatController;  // src: GUESS (medium) (entry pointed to by unk28)
        if (entry) {
            if (entry->cacheCount) {
                target = (Struct_14080b240_target*)entry->cachedTarget;
                handleId = 0;
            } else {
                handleId = entry->targetHandle;
            }
        } else {
            handleId = 0;
        }
    }
    unsigned handleRef = handleId;  // src: GUESS (medium) (copy passed to BSPointerHandle::get)
    Actor* prevTarget = (Actor*)target;  // src: GUESS (low) (never read after this point)
    char* resolved = 0;  // src: GUESS (medium) (out param of BSPointerHandle::get)
    char* held = 0;  // src: GUESS (medium) (ref to release in RefRel)
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleRef, &resolved);
        held = resolved;
        target = (Struct_14080b240_target*)resolved;
    }
    if (target)
        ok = ((bool (*)(void*, void*, void*))(*(const CombatMeleeAimController_vtbl**)this)->CheckAim)(this, arLocation, &target->position);
    g.obj = held;
    return (unsigned int)(bool)(ok);
}

// sub_14080b330  name: CombatMeleeAimController::CheckAim  // src: LE_MAP (?CheckAim@CombatMeleeAimController@@UAE_NABVNiPoint3@@0@Z, matched by vtable slot 0x5 of CombatMeleeAimController)
// Resolves target reference handle/pointer and checks 3D position via sub_140869a20.
unsigned int CombatMeleeAimController::CheckAim(NiPoint3* arLocation /* name src: FO4_PDB */, const float* arTargetLocation /* name src: FO4_PDB */) {
    SKD_FN(14080b330);
    bool result = true;  // src: GUESS (medium)
    CombatController* sub = this->combatController;  // src: GUESS (low)
    char* targetPtr = nullptr;  // src: GUESS (medium)
    unsigned targetHandle = 0;  // src: GUESS (medium)

    if (sub) {
        if (sub->cacheCount != 0) {
            targetPtr = (char*)sub->cachedAttacker;
        } else {
            targetHandle = sub->attackerHandle;
        }
    }

    unsigned lookupHandle = targetHandle;  // src: GUESS (medium)
    char* p_init = targetPtr;  // src: GUESS (low)
    (void)p_init;

    // Only the handle lookup takes a reference; the raw pointer (controller +0xD0, valid while +0xC8 is set) is NOT
    // owned. Retail +0xbd.. releases v7 = the lookup result only. 2026-11-17: the guard also released the raw pointer
    // -> one handle reference too many dropped per call -> the attacker (Farkas, Ria) reached refcount 0 with a live
    // handle and was deleted by the next lookup / release pair (Actor::Predestroy recursing until the stack overflowed).
    RefGuard guard;  // src: GUESS (medium)
    if (lookupHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&lookupHandle, &guard.out);
        targetPtr = guard.out;
        guard.p = guard.out;
    }

    if (targetPtr) {
        float pos[3];  // src: GUESS (medium)
        pos[0] = arTargetLocation[0];
        pos[1] = arTargetLocation[1];
        pos[2] = arTargetLocation[2];
        result = CombatNavmeshSearchT_TestSweptClearance(targetPtr, arLocation, pos, kFloat_Neg1);
    }

    return result;
}

namespace {
// The new-expression of Clone: memory from the MemoryManager singleton, then the copy: each class of the chain sets its
// vtable and copies its own fields.
struct Copy_CombatMeleeAimController {
    unsigned char bytes[0x58];
    static void* operator new(size_t size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }
    Copy_CombatMeleeAimController(const CombatMeleeAimController& other) {
        CombatMeleeAimController* self = (CombatMeleeAimController*)this;
        *(void**)this = NiRefObject_vftable;
        self->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)this = CombatAimController_vftable;
        self->unk10 = other.unk10;
        self->targetLocation.x = other.targetLocation.x;
        self->targetLocation.y = other.targetLocation.y;
        self->targetLocation.z = other.targetLocation.z;
        self->combatController = other.combatController;
        self->targetHandle = other.targetHandle;
        self->priority = other.priority;
        self->currentPriority = other.currentPriority;
        self->ownerID = other.ownerID;
        self->updateTimer = other.updateTimer;
        *(void**)this = CombatTrackTargetAimController_vftable;
        self->maxDistance = other.maxDistance;
        self->trackLastSeen = other.trackLastSeen;
        *(void**)this = CombatMeleeAimController_vftable;
        self->minDistance = other.minDistance;
    }
};
}

// sub_14080b440  name: CombatMeleeAimController::Clone  // src: LE_MAP (?Clone@CombatMeleeAimController@@UBEPAV1@XZ, matched by vtable slot 0x9 of CombatMeleeAimController)
// sub_14080b440: allocate and clone a CombatTrackTargetAimController-family object from a1; returns the new object.
// body: MUDCRAB (skyrim/ai/combat/CombatMeleeAimController_80b440.cpp)
void* CombatMeleeAimController::Clone_14080b440() {
    SKD_FN(14080b440);
    CombatMeleeAimController* clone = (CombatMeleeAimController*)new Copy_CombatMeleeAimController(*this);
    if (clone->combatController)
        clone->combatController->AddAimController(clone);
    return clone;
}

// sub_14080b550  name: CombatMeleeAimController::SaveGame  // src: LE_MAP (?SaveGame@CombatMeleeAimController@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatMeleeAimController)
// Copies three fields (4,1,4 bytes) from a1+0x48/0x4C/0x50 into a2 after sub_14080a970((CombatAimController*)a1, a2).
void CombatMeleeAimController::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14080b550);
    this->CombatAimController::SaveGame(apSaveGameBuffer);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->maxDistance, 4u, 4, 0);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->trackLastSeen, 1u, 1, 0);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->minDistance, 4u, 4, 0);
}

// sub_14080b5d0  name: CombatMeleeAimController::LoadGame  // src: LE_MAP (?LoadGame@CombatMeleeAimController@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatMeleeAimController)
// Calls CombatAimController::LoadGame, then reads three fields via BGSLoadGameBuffer::LoadDataEndian (tail call).
void CombatMeleeAimController::Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14080b5d0);
    this->CombatAimController::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&this->maxDistance, 4u);
    apLoadGameBuffer->LoadDataEndian(&this->trackLastSeen, 1u);
    apLoadGameBuffer->LoadDataEndian(&this->minDistance, 4u);
}

namespace {
// the base class destructor, inlined: its vtable, then the CombatObject destructor
struct DtorBase_14080d570 {
    ~DtorBase_14080d570() noexcept {
        (*(void**)this) = CombatAimControllerBase_vftable;
        NiRefObject_dtor_54f30((NiRefObject*)this);  // src: GUESS (low)
    }
};
// the class destructor, inlined: vtable, release of the owner's aim entry, then the base destructor
struct DtorBody_14080d570 : DtorBase_14080d570 {
    ~DtorBody_14080d570() noexcept {
        (*(void**)this) = CombatAimController_vftable;
        CombatController* owned = ((CombatAimController*)this)->combatController;  // src: GUESS (medium)
        if (owned)
            owned->RemoveAimController((CombatAimController*)this);  // src: GUESS (low)
    }
};
}

// sub_14080d570  name: CombatAimController::~CombatAimController  // src: EXE (stores the vtables CombatAimController -> CombatAimControllerBase into its object in this order (RTTI))
// CombatAimController dtor: vtable swaps, member release, base dtor, optional sized delete.
// body: MUDCRAB (skyrim/ai/combat/CombatMeleeAimController_80d570.cpp)
CombatMeleeAimController* CombatMeleeAimController::Destruct_14080d570(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14080d570);
    ((DtorBody_14080d570*)this)->~DtorBody_14080d570();
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}
