// CombatBehaviorContextFlankingMovement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextFlankingMovement.h
#include "types/CombatBehaviorContextFlankingMovement.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"

namespace {
// Struct_140896e80_unk158: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140896e80_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}
struct NiPoint3;
struct TESObjectREFR;
namespace {
// Struct_140896e80_ref1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140896e80_ref1 {
    unsigned char _pad_0[0x54];
    float unk54;  // 54
};
static_assert(sizeof(Struct_140896e80_ref1) == 0x58, "Struct_140896e80_ref1 layout");
}
namespace {
// Struct_140896e80_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140896e80_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_140896e80_unk6A0) == 0x160, "Struct_140896e80_unk6A0 layout");
}
namespace {
}
namespace {
// Struct_140896e80_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140896e80_ctx {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_140896e80_ctx) == 0xE0, "Struct_140896e80_ctx layout");
}
struct Actor;
extern "C" unsigned _tls_index;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool CombatTargetLocation_CheckAngle(void* a1, const NiPoint3* a2, const NiPoint3* a3, float a4);  // 140858be0
extern "C" bool CombatTargetMapUtilities_ReserveCurrentLocation(TESObjectREFR* a1, TESObjectREFR* a2, void* a3);  // 14085ca40
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(const TESObjectREFR* a, const TESObjectREFR* b);  // 14086a730
// 14086a730
namespace {

struct HandleEntry {
    unsigned handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;
    __forceinline RefGuard() : ref(nullptr) {}
    __forceinline ~RefGuard() {
        if (ref) {
            volatile long* rc = (volatile long*)(ref + 0x20);
            if (((_InterlockedExchangeAdd(rc + 2, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_1408970d0_slot: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorContextFlankingMovement by the code it comes from or goes to, field names from there)
struct Struct_1408970d0_slot {
    void* targetLocation;  // 00
};
static_assert(sizeof(Struct_1408970d0_slot) == 0x8, "Struct_1408970d0_slot layout");
}
namespace {
// Struct_1408970d0_oldTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408970d0_oldTarget {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408970d0_oldTarget) == 0xC, "Struct_1408970d0_oldTarget layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_140896e80  name: CombatBehaviorContextFlankingMovement::CheckShouldStop  // src: LE_MAP (?CheckShouldStop@CombatBehaviorContextFlankingMovement@@QAE_NM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140896e80: flanking / stalk helper: target (controller +0x2C / +0xD8) not dead-or-down (sub_1406aefa0) and closer than a2:
// true when the path *a1 already passes the two positions (sub_140858be0) or a new one can be made (sub_14085ca40).
// Retail returns movzx eax,r14b (unsigned int). Draft fk05 checked against the asm, every call's argument registers.
unsigned int CombatBehaviorContextFlankingMovement::CheckShouldStop(float range /* src: GUESS (medium) */) {
    SKD_FN(140896e80);
    CombatBehaviorContextFlankingMovement* controllerPath /* src: GUESS (medium) */ = this;
    bool result = false;  // src: GUESS (high)
    if (controllerPath->targetLocation) {
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
        Struct_140896e80_ctx* ctx = (Struct_140896e80_ctx*)((Struct_140896e80_unk158*)(((Struct_140896e80_unk6A0*)tlsBase->unk6A0)->unk158))->unk20;  // src: GUESS (medium)

        HandleEntry entry1;  // src: GUESS (medium)
        if (ctx->unkC8) {
            entry1.ptr = (char*)ctx->unkD0;
            entry1.handle = 0;
        } else {
            entry1.handle = ctx->unk28;
            entry1.ptr = nullptr;
        }

        RefGuard guard1;  // src: GUESS (medium)
        Struct_140896e80_ref1* ref1 = (Struct_140896e80_ref1*)entry1.ptr;  // src: GUESS (medium)
        if (entry1.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&entry1.handle, &guard1.ref);
            ref1 = (Struct_140896e80_ref1*)guard1.ref;
            guard1.ptr = (char*)ref1;
        } else {
            guard1.ptr = (char*)ref1;
        }

        Struct_140896e80_ctx* ctx2 = (Struct_140896e80_ctx*)((Struct_140896e80_unk158*)(((Struct_140896e80_unk6A0*)tlsBase->unk6A0)->unk158))->unk20;  // src: GUESS (medium)
        HandleEntry entry2;  // src: GUESS (medium)
        if (ctx2->unkC8) {
            entry2.ptr = (char*)ctx2->unkD8;
            entry2.handle = 0;
        } else {
            entry2.handle = ctx2->unk2C;
            entry2.ptr = nullptr;
        }

        RefGuard guard2;  // src: GUESS (medium)
        char* ref2 = entry2.ptr;  // src: GUESS (medium)
        if (entry2.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&entry2.handle, &guard2.ref);
            ref2 = guard2.ref;
            guard2.ptr = ref2;
        } else {
            guard2.ptr = ref2;
        }

        if (!((Actor*)ref2)->IsMoving() && CombatUtilities_CalculateDistanceSquared_6a730((const TESObjectREFR*)ref1, (const TESObjectREFR*)ref2) < range * range) {
            if (CombatTargetLocation_CheckAngle(controllerPath->targetLocation, (const NiPoint3*)&((Actor*)ref2)->data.location.x, (const NiPoint3*)&ref1->unk54, 1.0f) ||
                CombatTargetMapUtilities_ReserveCurrentLocation((TESObjectREFR*)ref1, (TESObjectREFR*)ref2, controllerPath)) {
                result = true;
            }
        }
    }
    return result;
}

// sub_1408970d0  name: CombatBehaviorContextFlankingMovement::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorContextFlankingMovement@@QEAAXPEAVBGSLoadFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 3.9 above the next one)
void* CombatBehaviorContextFlankingMovement::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408970d0);
    Struct_1408970d0_slot* slot /* src: GUESS (medium) */ = (Struct_1408970d0_slot*)this;
    CombatProjectileAimController* target = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_1408970d0_oldTarget* oldTarget = (Struct_1408970d0_oldTarget*)slot->targetLocation;  // src: GUESS (medium)
    if ((void*)oldTarget != target) {
        // take a reference on the new target before dropping the old one
        if (target)
            _InterlockedIncrement((volatile long*)&target->_refCount);
        slot->targetLocation = target;
        if (oldTarget) {
            target = (CombatProjectileAimController*)(unsigned long long)(unsigned)_InterlockedExchangeAdd((volatile long*)&oldTarget->unk08, -1);
            // last reference released: call the object's vtable slot 1
            if (target == (void*)1)
                return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldTarget)->DeleteThis)((void*)oldTarget);
        }
    }
    return target;  // src: GUESS (low)
}
