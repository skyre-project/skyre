// CombatBehaviorContextCloseMovement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextCloseMovement.h
#include "types/CombatBehaviorContextCloseMovement.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatTrackTargetAimController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140882580.h"
#include "types/CombatThreadContext.h"
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/Struct_14087fad0.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
namespace {
struct Struct_140882270_mgr;
struct Struct_140882270_subObj;
}
// Opaque_140882270_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140882270_ctx;
namespace {
// Struct_140882270_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882270_mgr {
    unsigned char _pad_0[0x158];
    Struct_140882270_subObj* unk158;  // 158
};
static_assert(sizeof(Struct_140882270_mgr) == 0x160, "Struct_140882270_mgr layout");
}
namespace {
// Struct_140882270_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882270_subObj {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140882270_subObj) == 0x28, "Struct_140882270_subObj layout");
}
struct MemoryManager;
namespace {
// Struct_140882270_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882270_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_140882270_mgr* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_140882270_tlsBlock) == 0x6A8, "Struct_140882270_tlsBlock layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int DAT_14369a278;
namespace {
// Struct_140882580_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882580_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140882580_unk158) == 0x28, "Struct_140882580_unk158 layout");
}
namespace {
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatTargetLocation_CheckAngle(char* a1, float* a2, float* a3, float a4);  // 140858be0
extern "C" float DAT_1420a2410;
extern "C" __declspec(thread) char* ptr_tls6a0;
namespace {

struct HandleEntry {
    unsigned handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~RefGuard() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
struct NiPoint3;
struct TESObjectREFR;
namespace {
}
namespace {
// Struct_140882730_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882730_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140882730_unk158) == 0x28, "Struct_140882730_unk158 layout");
}
struct Actor;
extern "C" bool CombatTargetMapUtilities_ReserveCurrentLocation(TESObjectREFR* a1, TESObjectREFR* a2, void* a3);  // 14085ca40
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(const TESObjectREFR* a, const TESObjectREFR* b);  // 14086a730
namespace {

struct HandlePair {
    unsigned handle;
    char* ptr;
};

struct RefPair {
    char* ref;
    char* ptr;

    __forceinline RefPair(const HandlePair& hp) {
        ref = nullptr;
        if (hp.handle) {
            unsigned h = hp.handle;
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&h, &ref);
            ptr = ref;
        } else {
            ptr = hp.ptr;
        }
    }

    __forceinline ~RefPair() {
        if (ref) {
            volatile long* rc = (volatile long*)(ref + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = ref + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

}
extern "C" __declspec(thread) char* unk_tls6a0;
extern "C" float DAT_1420a1f48;
extern "C" bool CombatInventory_CanChangeEquipment(void* a1);  // 140825400
namespace {
// Struct_140882990_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorContextCloseMovement by the code it comes from or goes to, field names from there)
struct Struct_140882990_self {
    unsigned char _pad_0[0x8];
    unsigned char targetLocation[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140882990_self) == 0x10, "Struct_140882990_self layout");
}
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, VObj* obj);  // 140854fa0
namespace {
// Struct_140882a10_oldSecond: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882a10_oldSecond {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140882a10_oldSecond) == 0xC, "Struct_140882a10_oldSecond layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_140882270  name: CombatBehaviorContextCloseMovement::Enter  // src: FO4_PDB (?Enter@CombatBehaviorContextCloseMovement@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 5.9)
void* CombatBehaviorContextCloseMovement::Enter() {
    SKD_FN(140882270);
    CombatTrackTargetAimController** slot /* src: GUESS (medium) */ = (CombatTrackTargetAimController**)this;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatTrackTargetAimController* obj = (CombatTrackTargetAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (obj) {
        // Walk TLS -> per-thread block -> sub-objects to fetch the context for init.
        Struct_140882270_tlsBlock* tlsBlock = (Struct_140882270_tlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
        Struct_140882270_mgr* mgr = tlsBlock->unk6A0;  // src: GUESS (low)
        Struct_140882270_subObj* subObj = mgr->unk158;  // src: GUESS (low)
        Opaque_140882270_ctx* ctx = (Opaque_140882270_ctx*)subObj->unk20;  // src: GUESS (low)
        unsigned fbits = 0x7F7FFFFF;  // src: GUESS (medium) FLT_MAX bit pattern
        float maxVal = *(float*)&fbits;  // src: GUESS (medium)
        obj = obj->Construct((CombatController*)ctx, 2, maxVal, true);
    }
    CombatTrackTargetAimController* old = *slot;  // src: GUESS (medium)
    if (((void*)old) != (void*)obj) {
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        *slot = obj;
        // Release the previous reference; destroy it when the count drops to zero.
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
    CombatTrackTargetAimController* cur = *slot;  // src: GUESS (medium)
    return ((void* (*)(CombatTrackTargetAimController*))(*(const CombatTrackTargetAimController_vtbl**)cur)->Update)(cur);  // slot 8 (offset 0x40), returns rax
}

// sub_140882580  name: CombatBehaviorContextCloseMovement::CheckOutOfRange  // src: LE_MAP (?CheckOutOfRange@CombatBehaviorContextCloseMovement@@QBE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140882580: checks condition via sub_140858be0 on two resolved TLS handle objects
unsigned int CombatBehaviorContextCloseMovement::CheckOutOfRange() {
    SKD_FN(140882580);
    CombatBehaviorContextCloseMovement* owner /* src: GUESS (low) */ = this;
    if (!owner->targetLocation)
        return (unsigned int)(bool)(true);

    Struct_140882580* tlsObj = (Struct_140882580*)ptr_tls6a0;
    CombatThreadContext* ctx1 = (CombatThreadContext*)((Struct_140882580_unk158*)tlsObj->unk158)->unk20;  // src: GUESS (low)

    HandleEntry firstEntry;
    if (ctx1->useActorPointers) {
        firstEntry.ptr = (char*)ctx1->actor;
        firstEntry.handle = 0;
    } else {
        firstEntry.handle = ctx1->actorHandle;
        firstEntry.ptr = nullptr;
    }

    RefGuard firstGuard;
    if (firstEntry.handle) {
        // resolve the handle to a ref; the guard releases it at scope exit
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstEntry.handle, &firstGuard.ref);
        firstEntry.ptr = firstGuard.ref;
        firstGuard.ptr = firstGuard.ref;
        tlsObj = (Struct_140882580*)ptr_tls6a0;
    } else {
        firstGuard.ptr = firstEntry.ptr;
    }

    CombatThreadContext* ctx2 = (CombatThreadContext*)((Struct_140882580_unk158*)tlsObj->unk158)->unk20;  // src: GUESS (low)

    HandleEntry secondEntry;
    if (ctx2->useActorPointers) {
        secondEntry.ptr = (char*)ctx2->target;
        secondEntry.handle = 0;
    } else {
        secondEntry.handle = ctx2->targetHandle;
        secondEntry.ptr = nullptr;
    }

    RefGuard secondGuard;
    if (secondEntry.handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondEntry.handle, &secondGuard.ref);
        secondEntry.ptr = secondGuard.ref;
    }
    secondGuard.ptr = secondEntry.ptr;

    return (unsigned int)(bool)(!CombatTargetLocation_CheckAngle(
        (char*)owner->targetLocation,
        (float*)(secondEntry.ptr + 0x54),
        (float*)(firstEntry.ptr + 0x54),
        fCombatTargetLocationRepositionAngleMult));
}

// sub_140882730  name: CombatBehaviorContextCloseMovement::CheckShouldStop  // src: LE_MAP (?CheckShouldStop@CombatBehaviorContextCloseMovement@@QAE_NM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140882730: checks actor distance and line-of-sight/visibility conditions between two TLS-cached handles
bool CombatBehaviorContextCloseMovement::CheckShouldStop(float maxDist /* src: GUESS (medium) */) {
    SKD_FN(140882730);
    CombatBehaviorContextCloseMovement* self /* src: GUESS (medium) */ = this;
    bool found = false;  // src: GUESS (high)
    volatile long** targetRc = (volatile long**)&self->targetLocation;  // src: GUESS (medium) // refcounted target at +8
    if (*targetRc) {
        Struct_140882580* tlsData = (Struct_140882580*)ptr_tls6a0;  // src: GUESS (medium) // TLS base pointer
        CombatThreadContext* ctx1 = (CombatThreadContext*)((Struct_140882730_unk158*)tlsData->unk158)->unk20;  // src: GUESS (low) // context object from TLS chain

        HandlePair firstPair;  // src: GUESS (medium) // first handle/pointer pair from ctx1
        if (ctx1->useActorPointers) {
            firstPair.ptr = (char*)ctx1->actor;
            firstPair.handle = 0;
        } else {
            firstPair.handle = ctx1->actorHandle;
            firstPair.ptr = nullptr;
        }

        RefPair g1_holder{firstPair};  // src: GUESS (medium) // holds resolved ref for firstPair
        Actor* ptr1 = (Actor*)(g1_holder.ptr);  // src: GUESS (medium) // resolved first actor

        tlsData = (Struct_140882580*)ptr_tls6a0;
        CombatThreadContext* ctx2 = (CombatThreadContext*)((Struct_140882730_unk158*)tlsData->unk158)->unk20;  // src: GUESS (low) // context object from TLS chain

        HandlePair secondPair;  // src: GUESS (medium) // second handle/pointer pair from ctx2
        if (ctx2->useActorPointers) {
            secondPair.ptr = (char*)ctx2->target;
            secondPair.handle = 0;
        } else {
            secondPair.handle = ctx2->targetHandle;
            secondPair.ptr = nullptr;
        }

        RefPair g2_holder{secondPair};  // src: GUESS (medium) // holds resolved ref for secondPair
        Actor* ptr2 = (Actor*)(g2_holder.ptr);  // src: GUESS (medium) // resolved second actor

        if (!ptr2->IsMoving() && CombatUtilities_CalculateDistanceSquared_6a730(ptr1, ptr2) < (maxDist * maxDist)) {
            if (((bool (*)(void* a1, const NiPoint3* a2, const NiPoint3* a3, float a4))CombatTargetLocation_CheckAngle)(*(char**)targetRc, (const NiPoint3*)&ptr2->data.location, (const NiPoint3*)&ptr1->data.location, fCombatTargetLocationRepositionAngleMult) ||
                CombatTargetMapUtilities_ReserveCurrentLocation(ptr1, ptr2, targetRc)) {
                found = true;
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140882920  name: CombatBehaviorContextCloseMovement::CheckShouldFallbackToRanged  // src: FO4_PDB (?CheckShouldFallbackToRanged@CombatBehaviorContextCloseMovement@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 7.8 above the next one)
// Checks if a TLS-referenced object's float value at +0x1A4 exceeds a threshold and passes sub_140825400.
unsigned int CombatBehaviorContextCloseMovement::CheckShouldFallbackToRanged() {
    SKD_FN(140882920);
    bool res = false;
    Struct_14087fad0* p = (Struct_14087fad0*)unk_tls6a0;
    p = p->unk158;
    p = p->unk20;
    p = p->unk10;
    if (p->unk1A4 > fCombatRangedDistance) {
        if (CombatInventory_CanChangeEquipment(p)) {
            res = true;
        }
        return (unsigned int)(bool)(res);
    }
    return (unsigned int)(bool)(res);
}

// sub_140882990  name: CombatBehaviorContextCloseMovement::SetTargetLocation  // src: FO4_PDB (order: between 140882010 and 1408832b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 45, here 53)
// sub_140882990: smart-pointer assignment at this+0x8 for BSIntrusiveRefCounted-style object
void CombatBehaviorContextCloseMovement::SetTargetLocation(void* rhs__p) {
    SKD_FN(140882990);
    Struct_140882990_self* self = (Struct_140882990_self*)this;
    RefObj* rhs = (RefObj*)rhs__p;
    RefObj** slot = (RefObj**)&self->targetLocation;
    RefObj* old = *slot;
    if (old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->refCount);
        *slot = rhs;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
    }
}

// sub_1408829d0  name: CombatBehaviorContextCloseMovement::SaveGame  // src: FO4_PDB (order: between 140882010 and 1408832b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 54, here 49)
// sub_1408829d0: calls sub_140854fa0(stream, a1[0]) then tail-calls sub_140854fa0(stream, a1[1]).
void CombatBehaviorContextCloseMovement::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408829d0);
    VObj** objs /* src: GUESS (medium) */ = (VObj**)this;
    CombatObject_Save(stream, objs[0]);
    CombatObject_Save(stream, objs[1]);
}

// sub_140882a10  name: CombatBehaviorContextCloseMovement::LoadGame  // src: FO4_PDB (order: between 140882010 and 1408832b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 134, here 144)
// Reassigns two refcounted slots (a1[0], a1[1]) from sub_140855090(a2) with add-ref/release.
__int64 CombatBehaviorContextCloseMovement::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140882a10);
    volatile signed __int32** slots /* src: GUESS (medium) */ = (volatile signed __int32**)this;
    CombatProjectileAimController* newFirst = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldFirst = (NiRefObject*)*slots;  // src: GUESS (medium)
    // Refcount lives at +8; release calls the vtable destructor slot when it drops to zero.
    if ((volatile signed __int32*)oldFirst != (volatile signed __int32*)newFirst) {
        if (newFirst)
            _InterlockedIncrement((volatile long*)(&newFirst->_refCount));
        *slots = (volatile signed __int32*)newFirst;
        if (oldFirst && _InterlockedExchangeAdd((volatile long*)&oldFirst->_refCount, 0xFFFFFFFF) == 1)
            oldFirst->DeleteThis();
    }
    CombatProjectileAimController* newSecond = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_140882a10_oldSecond* oldSecond = (Struct_140882a10_oldSecond*)slots[1];  // src: GUESS (medium)
    if (&oldSecond->unk00 != (volatile signed __int32*)newSecond) {
        if (newSecond)
            _InterlockedIncrement((volatile long*)(&newSecond->_refCount));
        slots[1] = (volatile signed __int32*)newSecond;
        if (oldSecond) {
            // Last reference: destroy through the vtable and return its result.
            if (_InterlockedExchangeAdd((volatile long*)&oldSecond->unk08, 0xFFFFFFFF) == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)&oldSecond->unk00)->DeleteThis)(&oldSecond->unk00);
        }
    }
    return (__int64)newSecond;
}
