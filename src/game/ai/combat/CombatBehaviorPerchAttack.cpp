// CombatBehaviorPerchAttack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorPerchAttack.h
#include "types/CombatBehaviorPerchAttack.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Actor.h"
#include "types/CombatBehaviorThread.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "global_names.h"  // global names
#include <windows.h>
#include <math.h>
namespace {
struct Struct_1408ac0e0_mgrState;
}
namespace {
// Struct_1408ac0e0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac0e0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408ac0e0_mgrState* unk20;  // 20
};
static_assert(sizeof(Struct_1408ac0e0_unk158) == 0x28, "Struct_1408ac0e0_unk158 layout");
}
namespace {
// Struct_1408ac0e0_val: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac0e0_val {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1408ac0e0_val) == 0x100, "Struct_1408ac0e0_val layout");
}
// Opaque_1408ac0e0_ptr3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ac0e0_ptr3;
namespace {
// Struct_1408ac0e0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ac0e0_mgr {
    unsigned char _pad_0[0x158];
    Struct_1408ac0e0_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac0e0_mgr) == 0x160, "Struct_1408ac0e0_mgr layout");
}
namespace {
// Struct_1408ac0e0_mgrState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ac0e0_mgrState {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;                 // 28  src: GUESS (medium)
    unsigned int targetHandle;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                        // D0  src: GUESS (medium)
    void* cachedTarget;                        // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac0e0_mgrState) == 0xE0, "Struct_1408ac0e0_mgrState layout");
}
extern "C" unsigned int _tls_index;
extern "C" float DAT_14324430c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" void Actor_ClearFurnitureReservation(char* actor /* src: GUESS (medium) */);  // 140679590
extern "C" void sub_140679650(char* actor /* src: GUESS (medium) */);
extern "C" void Actor_RequestFlight(char* actor /* src: GUESS (high) */);  // 1406a42f0
extern "C" unsigned char Actor_HasRequestedFlight(char* self);  // 1406a4470
extern "C" char Actor_IsMidAction(Actor* self);  // 1406cba30
extern "C" unsigned* AIProcess_GetOccupiedFurniture(void* rcx, unsigned* rdx);  // 140725300
extern "C" void CombatBehaviorAccessors_Fail(char* target, CombatBehaviorThread* arg);  // 1408728f0
extern "C" void CombatBehaviorThread_Ascend(char* combatThread /* src: GUESS (medium) */);  // 140872fa0
extern "C" bool CombatBehaviorPerchAttack_CheckTargetAngle(void* self /* src: GUESS (low) */, float* a2 /* src: GUESS (low) */, float* a3 /* src: GUESS (low) */);  // 1408ac630
extern "C" void CombatPath_Update(char* s /* src: GUESS (low) */);  // 1408d8da0
extern "C" float CombatAIFormulas_CalcPerchAttackTime(char* actor /* src: GUESS (medium) */);  // 1408f2450
// 1408f2450
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    int unk0C;
    int unk10;
    int state;  // 14
};

struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct HandleGuard {
    char* ref;
    char* val;
    __forceinline HandleGuard() : ref(nullptr), val(nullptr) {}
    __forceinline ~HandleGuard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct SimpleRefGuard {
    char* p;
    __forceinline SimpleRefGuard() : p(nullptr) {}
    __forceinline ~SimpleRefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline void ReleaseRefObj(RefObj*& slot) {
    RefObj* c = slot;
    if (c) {
        slot = nullptr;
        if (_InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
}

}
// namespace
struct TargetState {
    RefObj* obj0;
    RefObj* obj1;
    float time0;
    float dur0;
    float time1;
    float dur1;
};
struct BGSSaveGameBuffer;
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
struct BGSLoadGameBuffer;
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
namespace {
// Struct_1408ac450_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac450_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac450_unk158) == 0x28, "Struct_1408ac450_unk158 layout");
}
namespace {
// Struct_1408ac450_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac450_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408ac450_unk6A0) == 0x160, "Struct_1408ac450_unk6A0 layout");
}
namespace {
// Struct_1408ac450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ac450_self {
    unsigned char _pad_0[0x14];
    float perchTargetTime;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x4];
    float furnitureTargetTime;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ac450_self) == 0x20, "Struct_1408ac450_self layout");
}
namespace {
// Struct_1408ac450_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ac450_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_1408ac450_unk6A0* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408ac450_tlsBlock) == 0x6A8, "Struct_1408ac450_tlsBlock layout");
}
namespace {
// Struct_1408ac450_subsys: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ac450_subsys {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actorPointer;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac450_subsys) == 0xD8, "Struct_1408ac450_subsys layout");
}
extern "C" unsigned DAT_14369a278;
// 140679590
namespace {
struct Rel {
    char* p;  // src: GUESS (medium)
    ~Rel() {
        if (p) {
            unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;  // src: GUESS (medium)
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" float DAT_1420a2968;
extern "C" float DAT_1418121c8;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_141b5be64;

// sub_1408ac0e0  name: CombatBehaviorPerchAttack::Update  // src: FO4_PDB (order: between 1408ab1d0 and 1408ac450; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 931, here 869)
// sub_1408ac0e0: updates actor combat/movement state timers and handle references
void CombatBehaviorPerchAttack::Update() {
    SKD_FN(1408ac0e0);
    TargetState* self = (TargetState*)this;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_1408ac0e0_mgr* mgr = (Struct_1408ac0e0_mgr*)tls->currentThread;  // src: GUESS (medium) per-thread manager
    Struct_1408ac0e0_mgrState* mgrState = (mgr->behaviorController)->unk20;  // src: GUESS (low) combat state block

    char* handlePtr1;  // src: GUESS (low)
    unsigned int handle1;  // src: GUESS (low)
    if (mgrState->cacheCount != 0) {
        handlePtr1 = (char*)mgrState->cachedAttacker;
        handle1 = 0;
    } else {
        handle1 = mgrState->attackerHandle;
        handlePtr1 = nullptr;
    }

    HandlePair handlePair1;  // src: GUESS (low)
    handlePair1.handle = handle1;
    handlePair1.ptr = handlePtr1;

    HandleGuard guard1;  // src: GUESS (medium) holds a ref-counted handle
    if (handle1 != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair1.handle, &guard1.ref);
        handlePtr1 = guard1.ref;
    }
    guard1.val = handlePtr1;

    if (self->dur0 == 0.0f) {
        RefObj* obj0Ref = self->obj0;  // src: GUESS (medium)
        if (obj0Ref) {
            CombatPath_Update((char*)obj0Ref);
            RefObj* c = self->obj0;
            int state = c->state;  // src: GUESS (medium)
            if (state == 5) {
                CombatBehaviorAccessors_Fail((char*)c, nullptr);
            } else if ((unsigned int)(state - 1) > 2) {
                if (c) {
                    self->obj0 = nullptr;
                    if (_InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                        ((NiRefObject*)c)->DeleteThis();
                    }
                }
            }
        } else {
            Actor* actor = (Actor*)guard1.val;  // src: GUESS (confidence: medium) (read off the code: actor -> Actor)
            unsigned int stateBits = (actor->actorState1.lifeState >> 18) & 7;  // src: GUESS (medium) actor movement mode
            if (stateBits == 5 && !Actor_HasRequestedFlight((char*)actor)) {
                sub_140679650((char*)actor);
                ReleaseRefObj(self->obj1);
                float duration = CombatAIFormulas_CalcPerchAttackTime(guard1.val);  // src: GUESS (low)
                self->time0 = AITimer_fTimer;
                self->dur0 = duration;
            } else if (stateBits == 2) {
                CombatBehaviorThread_Ascend((char*)tls->currentThread);
            }
        }
    }

    if (self->dur1 != 0.0f && (AITimer_fTimer - self->time1) > self->dur1) {
        if (self->obj0 != nullptr || self->dur0 != 0.0f) {
            Struct_1408ac0e0_mgr* mgr2 = (Struct_1408ac0e0_mgr*)tls->currentThread;  // src: GUESS (medium) per-thread manager
            Struct_1408ac0e0_mgrState* mgrState2 = (mgr2->behaviorController)->unk20;  // src: GUESS (low) combat state block
            char* handlePtr2;  // src: GUESS (low)
            unsigned int handle2;  // src: GUESS (low)
            if (mgrState2->cacheCount != 0) {
                handlePtr2 = (char*)mgrState2->cachedTarget;
                handle2 = 0;
            } else {
                handle2 = mgrState2->targetHandle;
                handlePtr2 = nullptr;
            }

            HandlePair handlePair2;  // src: GUESS (low)
            handlePair2.handle = handle2;
            handlePair2.ptr = handlePtr2;

            HandleGuard guard2;  // src: GUESS (medium) holds a ref-counted handle
            if (handle2 != 0) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair2.handle, &guard2.ref);
                handlePtr2 = guard2.ref;
                guard2.val = handlePtr2;
            } else {
                guard2.val = handlePtr2;
            }

            unsigned int tmpHandle;  // src: GUESS (low)
            unsigned int* handleRef = AIProcess_GetOccupiedFurniture(((Struct_1408ac0e0_val*)guard1.val)->currentProcess, &tmpHandle);  // src: GUESS (low)

            SimpleRefGuard ptrGuard;  // src: GUESS (medium) holds a ref-counted pointer
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleRef, &ptrGuard.p);
            Opaque_1408ac0e0_ptr3* ptr3 = (Opaque_1408ac0e0_ptr3*)ptrGuard.p;  // src: GUESS (low)
            if (ptr3) {
                if (!CombatBehaviorPerchAttack_CheckTargetAngle(self, (float*)ptr3, (float*)handlePtr2)) {
                    if (self->dur0 != 0.0f) {
                        self->dur0 = -1.0f;
                    } else {
                        CombatBehaviorThread_Ascend((char*)tls->currentThread);
                    }
                }
            }
        }
        self->time1 = AITimer_fTimer;
        self->dur1 = 1.0f;
    }

    if (self->dur0 != 0.0f && (AITimer_fTimer - self->time0) > self->dur0) {
        Actor* actor = (Actor*)guard1.val;
        if (!Actor_IsMidAction(actor)) {
            if (Actor_CanFly(actor)) {
                ReleaseRefObj(self->obj0);
                Actor_RequestFlight(guard1.val);
                Actor_ClearFurnitureReservation(guard1.val);
                self->dur0 = 0.0f;
                self->dur1 = 0.0f;
            }
        }
    }
}

// sub_1408ac530  name: CombatBehaviorPerchAttack::SaveGame  // src: FO4_PDB (order: between 1408aa8e0 and 1408acd10; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 73, here 73)
// sub_1408ac530: two VObj* fields -> sub_140854fa0; two float slots -> sub_140736e90 (tail)
void CombatBehaviorPerchAttack::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408ac530);
    CombatBehaviorPerchAttack* self /* src: GUESS (medium) */ = this;
    CombatObject_Save(stream, self->path);
    CombatObject_Save(stream, self->disableActionController);
    AITimer_SaveGame(&self->waitTimer, stream);
    return AITimer_SaveGame(&self->checkTargetTimer, stream);
}

// sub_1408ac580  name: CombatBehaviorPerchAttack::LoadGame  // src: FO4_PDB (order: between 1408aa8e0 and 1408acd10; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 152, here 167)
void CombatBehaviorPerchAttack::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408ac580);
    CombatBehaviorPerchAttack* self /* src: GUESS (medium) */ = this;
    CombatProjectileAimController* newRef0 = ReadTaggedObject_55090(stream);  // src: GUESS (medium) new object for slot +0
    NiRefObject* oldRef0 = (NiRefObject*)self->path;  // src: GUESS (medium) previous object in slot +0
    if (self->path != (void*)newRef0) {
        if (newRef0)
            _InterlockedIncrement((volatile long*)(&newRef0->_refCount));
        self->path = newRef0;
        // Release the old object's reference; destroy it when the count hits zero.
        if (oldRef0 && _InterlockedExchangeAdd((volatile long*)&oldRef0->_refCount, -1) == 1)
            oldRef0->DeleteThis();
    }
    CombatProjectileAimController* newRef1 = ReadTaggedObject_55090(stream);  // src: GUESS (medium) new object for slot +8
    NiRefObject* oldRef1 = (NiRefObject*)self->disableActionController;  // src: GUESS (medium) previous object in slot +8
    if ((void*)oldRef1 != (void*)newRef1) {
        if (newRef1)
            _InterlockedIncrement((volatile long*)(&newRef1->_refCount));
        self->disableActionController = newRef1;
        // Release the old object's reference; destroy it when the count hits zero.
        if (oldRef1 && _InterlockedExchangeAdd((volatile long*)&oldRef1->_refCount, -1) == 1)
            oldRef1->DeleteThis();
    }
    AITimer_LoadGame(&self->waitTimer, stream);
    AITimer_LoadGame(&self->checkTargetTimer, stream);
}

// sub_1408ac450  name: CombatBehaviorPerchAttack::Exit  // src: FO4_PDB (order: between 1408aa8e0 and 1408acd10; position, no other candidate close, 2 direct neighbours paired; FO4 size 221, here 209)
// sub_1408ac450: TLS-cached subsystem lookup, optional handle acquire, release of held refcounted object.
void CombatBehaviorPerchAttack::Exit() {
    SKD_FN(1408ac450);
    Struct_1408ac450_self* self /* src: GUESS (low) */ = (Struct_1408ac450_self*)this;
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {outObj +0x0, cached +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x8 + 0x10];  // src: GUESS (low)
    using slf_v5_t0 = char*;  // src: GUESS (low)
    slf_v5_t0& outObj = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v5_t0) <= 0x8, "splitlocal_fix: outObj overruns its retail slot");
    using slf_v5_t1 = char*;  // src: GUESS (low)
    slf_v5_t1& cached = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x8 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v5_t1) <= 0x8, "splitlocal_fix: cached overruns its retail slot");
    outObj = 0;
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {handle +0x0, handleObj +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x8 + 0x10];  // src: GUESS (low)
    using slf_v7_t0 = unsigned;  // src: GUESS (low)
    slf_v7_t0& handle = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: handle overruns its retail slot");
    using slf_v7_t1 = char*;  // src: GUESS (low)
    slf_v7_t1& handleObj = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x8 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: handleObj overruns its retail slot");
    if (self->perchTargetTime == 0.0f && self->furnitureTargetTime != 0.0f) {
        Rel rel;  // src: GUESS (medium)
        rel.p = 0;
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_1408ac450_tlsBlock* tlsBlock = (Struct_1408ac450_tlsBlock*)*(char**)(tlsBase + (uint64_t)g_tls_index * 8);  // src: GUESS (medium)
        Struct_1408ac450_subsys* subsys = (Struct_1408ac450_subsys*)((Struct_1408ac450_unk158*)tlsBlock->currentThread->unk158)->context;  // src: GUESS (low)
        char* held;  // src: GUESS (low)
        unsigned handleId;  // src: GUESS (low)
        if (subsys->useActorPointers) {
            held = (char*)subsys->actorPointer;
            handleId = 0;
        } else {
            handleId = subsys->handleId;
            held = 0;
        }
        handle = handleId;
        handleObj = held;
        outObj = 0;
        if (handleId) {
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &outObj);
            rel.p = outObj;
            held = outObj;
            cached = outObj;
        } else {
            cached = held;
        }
        if (held)
            ((void (*)(void* p))Actor_ClearFurnitureReservation)(held);
    }
}

// sub_1408ac630  name: CombatBehaviorPerchAttack::CheckTargetAngle  // src: FO4_PDB (order: between 1408aa8e0 and 1408acd10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 114, here 169)
// sub_1408ac630: wrapped angular delta (heading vs a2[0x14]) compared against a deg->rad threshold
bool CombatBehaviorPerchAttack::CheckTargetAngle(float* fromState /* src: GUESS (low) */, float* toState /* src: GUESS (low) */) {
    SKD_FN(1408ac630);
    CombatBehaviorPerchAttack* ctx /* src: GUESS (low) */ = (CombatBehaviorPerchAttack*)this;
    float delta[3];  // src: GUESS (medium)
    delta[0] = toState[0x15] - fromState[0x15];
    delta[1] = toState[0x16] - fromState[0x16];
    delta[2] = toState[0x17] - fromState[0x17];
    float angle = NiPoint3_GetZAngleFromVector(delta) - fromState[0x14];  // src: GUESS (medium)
    // wrap the difference into [-pi, pi] before the threshold test
    if (angle != 0.0f) {
        if (angle >= 0.0f) {
            if (angle > kFloat_3p141593)
                angle = kFloat_6p283185 - angle;
        } else if (angle <= kFloat_Neg3p141593) {
            angle = angle + kFloat_6p283185;
        }
    }
    return fCombatPerchMaxTargetAngle * kFloat_0p01745329 > fabsf(angle);
}
