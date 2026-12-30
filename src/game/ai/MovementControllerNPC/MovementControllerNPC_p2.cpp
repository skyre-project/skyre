// MovementControllerNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementControllerNPC.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementControllerNPC.cpp.
#include "types/IMovementSetTweener.h"
#include "types/IMovementSetTranslationControllerType.h"
#include "types/IMovementSetGoal.h"
#include "types/IMovementMotionDrivenControl.h"
#include "polymorphic_object.h"
#include "types/Struct_1407a5be0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/MovementControllerNPC.h"
#include "types/IMovementState.h"
#include "types/MovementControllerAI.h"
#include "types/Struct_141214580.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementStateBase.h"
#include "types/MovementMessageMovementTypeChange.h"
#include "types/MovementMessageWarpToLocation.h"
#include "skd_ints.h"
#include "types/MovementMessagePlayIdle.h"
#include "global_names.h"  // global names
#include "types/Character.h"

namespace {
// Struct_1407968b0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407968b0_a0 {
    unsigned char _pad_0[0x98];
    unsigned int movementType;  // 98  src: GUESS (medium)
};
}

namespace {
// Struct_140798500_dispatchResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140798500_dispatchResult {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140798500_dispatchResult) == 0x8, "Struct_140798500_dispatchResult layout");
}
extern "C" {
void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);
void ReturnObjectArrayToPool(char* self, char flag);
void MovementControllerNPC_RemoveEntriesByType(void* a1, unsigned a2, void* a3);
void sub_14079a100(void** a1);
void ClearRefCountedPtrArray(void** a1);
void AnimationFileManagerSingleton_CancelRequest(char* self, void* arg);
void BSTArrayBase_dtor_e0ca0(void* a1);
void BSTArrayHeapAllocator_dtor(void* a1);
void IMovementSelectIdle_dtor_cc6c0(void** a);
void** MovementControllerAI_dtor_13070(void** a1);
void IMovementInterface_dtor_15fa0(void** a);

extern char vtbl_14191c118[];
extern char vtbl_14192efb0[];
extern char vtbl_14192efd8[];
extern char vtbl_14192f028[];
extern char vtbl_14192f098[];
extern char vtbl_14192f0e8[];
extern char vtbl_14192f198[];
extern char vtbl_14192f1c0[];
extern char vtbl_14192f210[];
extern char vtbl_14192f248[];
extern char vtbl_14192f298[];
extern char vtbl_14192f2d0[];

extern char* DAT_1431e0b30;
extern char DAT_143350a38[];
extern __declspec(thread) unsigned core1_tlsAllocTag;
}
namespace {

struct RefObject {
    void** vtbl;
    volatile long refCount;
};

struct SpinLock {
    volatile unsigned long ownerThread;
    volatile unsigned long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(reinterpret_cast<void**>(&lock), l);
    }

    __forceinline ~SpinLockGuard() {
        SpinLock* b = lock;
        if (b) {
            _mm_lfence();
            if (b->ownerThread == GetCurrentThreadId()) {
                if (b->lockCount == 1) {
                    b->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&b->lockCount), 0, 1);
                } else {
                    _InterlockedDecrement(reinterpret_cast<volatile long*>(&b->lockCount));
                }
            }
        }
    }
};

struct Base0 {
    void* vtbl;
    char pad[0x118];
    __forceinline ~Base0() {
        MovementControllerAI_dtor_13070(&vtbl);
    }
};

struct Base120 {
    void* vtbl;
    __forceinline ~Base120() {
        vtbl = vtbl_14192efb0;
        IMovementInterface_dtor_15fa0(&vtbl);
    }
};

struct Base128 {
    void* vtbl;
    __forceinline ~Base128() {
        vtbl = vtbl_14192f098;
        IMovementInterface_dtor_15fa0(&vtbl);
    }
};

struct Base130 {
    void* vtbl;
    __forceinline ~Base130() {
        IMovementSelectIdle_dtor_cc6c0(&vtbl);
    }
};

struct Base138 {
    void* vtbl;
    __forceinline ~Base138() {
        vtbl = vtbl_14192efd8;
        IMovementInterface_dtor_15fa0(&vtbl);
    }
};

struct Base140 {
    void* vtbl;
    __forceinline ~Base140() {
        vtbl = vtbl_14192f028;
        IMovementInterface_dtor_15fa0(&vtbl);
    }
};

struct Base148 {
    void* vtbl;
    char pad[0x8];
    __forceinline ~Base148() {
        vtbl = vtbl_14191c118;
    }
};

struct Member158 {
    void* data[3];
    __forceinline ~Member158() {
        ClearRefCountedPtrArray(data);
    }
};

struct Member170 {
    void* data[3];
    __forceinline ~Member170() {
        sub_14079a100(data);
    }
};

struct Sub188 {
    char data[0x10];
    __forceinline ~Sub188() {
        BSTArrayHeapAllocator_dtor(data);
    }
};

struct Sub198 {
    unsigned count;
    unsigned pad;
    __forceinline ~Sub198() {
        BSTArrayBase_dtor_e0ca0(&count);
    }
};

struct Member188 {
    Sub188 a;
    Sub198 b;
    __forceinline ~Member188() {
        ReturnObjectArrayToPool(a.data, 1);
    }
};

struct SmartPtr1B0 {
    RefObject* ptr;
    __forceinline ~SmartPtr1B0() {
        RefObject* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct MovementControllerNPC_140794e70 : Base0, Base120, Base128, Base130, Base138, Base140, Base148 {
    Member158 m158;
    Member170 m170;
    Member188 m188;
    volatile unsigned long lock1A0[2];
    void* ptr1A8;
    SmartPtr1B0 m1B0;

    __forceinline ~MovementControllerNPC_140794e70() {
        Base0::vtbl = vtbl_14192f0e8;
        Base120::vtbl = vtbl_14192f198;
        Base128::vtbl = vtbl_14192f1c0;
        Base130::vtbl = vtbl_14192f210;
        Base138::vtbl = vtbl_14192f248;
        Base140::vtbl = vtbl_14192f298;
        Base148::vtbl = vtbl_14192f2d0;

        unsigned* tlsSlot = &core1_tlsAllocTag;
        unsigned oldTag = *tlsSlot;
        *tlsSlot = 0x50;

        {
            SpinLockGuard guard(lock1A0);
            if (m188.b.count) {
                ReturnObjectArrayToPool(m188.a.data, 1);
                unsigned v = MovementMessagePlayIdle::GetClassType();
                MovementControllerNPC_RemoveEntriesByType(&m158, v, &m170);
            } else if (ptr1A8) {
                AnimationFileManagerSingleton_CancelRequest(g_pAnimationFileManagerSingleton, ptr1A8);
            }
            ptr1A8 = nullptr;
            RefObject* p = m1B0.ptr;
            if (p) {
                m1B0.ptr = nullptr;
                if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                    ((PolymorphicObject*)p)->DeletingDtor(1);
                }
            }
        }

        void* obj = ((void* (*)(MovementControllerNPC_140794e70*, void*))(*(const MovementControllerAI_vtbl**)this)->GetInterface_3)(this, IMovementSetTweener_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
        if (obj) {
            ((IMovementSetTweener*)obj)->ClearTweenerData();  // class: GUESS (confidence: medium) (read, not recorded)
        }

        *tlsSlot = oldTag;
    }
};

}
extern "C" char DAT_143350f88[];
struct IMovementInterface;
extern "C" bool MovementControllerAI_ActivateSet(MovementControllerAI* self, void* arg);  // 141214580
extern "C" bool IMovementState_CanStrafe(IMovementInterface* self);  // 1411d69f0
extern "C" long long DAT_1432423a0;
extern "C" void* DAT_143242390;
extern "C" void* DAT_143242388;
extern "C" char DAT_143350a38[];
extern "C" long long DAT_143242368;
extern "C" char DAT_143242360[];
extern "C" char DAT_143350980[];
extern "C" void* DAT_143242340;
extern "C" long long DAT_143242338;
extern "C" void* DAT_143242330;
extern "C" long long MovementControllerNPC_DoSetAnimationDriven(MovementControllerNPC* self);  // 140798500
extern "C" long long MovementControllerNPC_DoSetMotionDrivenControls(MovementControllerNPC* self);  // 140798570
extern "C" long long MovementControllerNPC_DoSetMotionDrivenLand(MovementControllerNPC* self);  // 140798450
extern "C" long long MovementControllerNPC_DoSetMotionDrivenFlight(MovementControllerNPC* self);  // 1407984d0
extern "C" long long MovementControllerNPC_DoSetAnimationDrivenAllowPlannerRotation(MovementControllerNPC* self);  // 1407986b0
extern "C" long long MovementControllerNPC_DoSetAnimationDrivenAllowControlsRotation(MovementControllerNPC* self);  // 1407986e0
extern "C" long long MovementControllerNPC_DoSetNodeFollowing(MovementControllerNPC* self);  // 140798710
extern "C" long long MovementControllerNPC_DoSetMotionDrivenLandLow(MovementControllerNPC* self);  // 140798820
extern "C" long long MovementControllerNPC_DoSetMotionDrivenFlightLow(MovementControllerNPC* self);  // 140798850
extern "C" long long MovementControllerNPC_DoSetStaticPathing(MovementControllerNPC* self);  // 140798880
extern "C" long long MovementControllerNPC_DoSetKeepOffsetFromActor(MovementControllerNPC* self);  // 140798900
extern "C" long long MovementControllerNPC_DoSetMotionDrivenHorseControls(MovementControllerNPC* self);  // 1407985d0
extern "C" long long Actor_HandleMovementMessage(void* self, MovementMessageMovementTypeChange* p2);  // 1406a98a0
extern "C" int Actor_GetDesiredProcessLevel(void*);  // 140688e40
extern "C" unsigned char FindArbiterByNameFunctor_16030(void* p, void* a2, void* a3);  // 141216030
extern "C" bool FindAgentByNameFunctor_160b0(void* obj, void* arg);  // 1412160b0
namespace {
// Struct_1407968e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407968e0_a1 {
    unsigned char _pad_0[0x98];
    unsigned int movementType;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_1407968e0_a1) == 0xA0, "Struct_1407968e0_a1 layout");
}

// sub_140794e70  name: MovementControllerNPC::Shutdown  // src: GUESS (confidence: medium) (Resets vtables, releases locked refs and ptr1A8, restores TLS tag; body of the dtor, which is alread)
// sub_140794e70: MovementControllerNPC::~MovementControllerNPC
void MovementControllerNPC::Shutdown() {
    SKD_FN(140794e70);
    MovementControllerNPC_140794e70* self = (MovementControllerNPC_140794e70*)this;
    self->MovementControllerNPC_140794e70::~MovementControllerNPC_140794e70();
}

// sub_140798400  name: MovementControllerNPC::SetTranslationControllerType  // src: GUESS (confidence: high) (Passes the ability to strafe on to IMovementSetTranslationControllerType of the controller)
// sub_140798400: if this->[0x1c0] != 0xE, query vslot+0x18 with &DAT_143350f88 and call its vslot+8 with !a2.
void MovementControllerNPC::SetTranslationControllerType(bool enable /* src: GUESS (low) */) {
    SKD_FN(140798400);
    if ((int)this->movementType != 0xE) {
        void* query = ((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this))->GetInterface_3)(this, IMovementSetTranslationControllerType_TypeString);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (query)
            ((void (*)(void*, unsigned int))(*(const IMovementSetTranslationControllerType_vtbl**)query)->SetTranslationControllerType)(query, (unsigned int)enable ^ 1u);
    }
}

// sub_140798450  name: MovementControllerNPC::DoSetMotionDrivenLand  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetMotionDrivenLand: activates the set of agents for walking (Strafing Controller, Stairs Helper, Actor Avoider, NavMesh Bounds) and stores the movement type 2; SetMotionDriven chooses it on land)
long long MovementControllerNPC::DoSetMotionDrivenLand() {
    SKD_FN(140798450);
    long long status = MovementControllerAI_ActivateSet((MovementControllerAI*)this, (void*)ActiveSetForMotionDrivenActorDes_pInstance);  // src: GUESS (low)
    if ((char)status) {
        IMovementState* target = (IMovementState*)(((void* (*)(void*))(*(MovementControllerNPC_vtbl**)(this))->QCurrentState)(this));  // src: GUESS (low)
        bool driven = IMovementState_CanStrafe(target);  // src: GUESS (low)
        if ((int)this->movementType != 0xE) {
            status = ((long long (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this))->GetInterface_3)(this, IMovementSetTranslationControllerType_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
            if (status)
                // the mode is an INT (retail: xor edx,edx; setz dl -- the callee sub_141221a90 stores edx whole at +0x18)
                status = ((long long (*)(long long, unsigned int))(*(const IMovementSetTranslationControllerType_vtbl**)status)->SetTranslationControllerType)(status, driven == 0);
        }
        this->movementType = 2;
    }
    return status;  // src: GUESS (low)
}

// sub_140798500  name: MovementControllerNPC::DoSetAnimationDriven  // src: LE_MAP (?DoSetAnimationDriven@MovementControllerNPC@@AAEXXZ, matched by call graph: the one unmatched callee of a matched caller)
// sub_140798500: conditional vtable dispatch on object flag +0x1c5 with result tail-call
void* MovementControllerNPC::DoSetAnimationDriven() {
    SKD_FN(140798500);
    Struct_141214580* driverParam = (Struct_141214580*)g_Main_Shutdown_pMovementSetup;  // src: GUESS (low)
    // controlsDriven (+0x1c5) selects the alternate driver parameter
    if (*(char*)&this->controlsDriven)
        driverParam = (Struct_141214580*)g_Main_Shutdown_ptr_10;
    bool handled = MovementControllerAI_ActivateSet((MovementControllerAI*)this, driverParam);  // src: GUESS (low)
    if (handled) {
        void** vtable = *(void***)this;  // src: GUESS (medium)
        this->movementType = 0;
        Struct_140798500_dispatchResult* dispatchResult = (Struct_140798500_dispatchResult*)((IMovementControllerRegisterInterface*)this)->GetInterface_3((void*)IMovementSetTweener_TypeString);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (dispatchResult)
            return ((void* (*)(void*))(*(const IMovementSetTweener_vtbl**)dispatchResult)->InitTweeningCorrection)(dispatchResult);
    }
    return 0;
}

// sub_140798570  name: MovementControllerNPC::DoSetMotionDrivenControls  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetMotionDrivenControls: activates the set with the agent "Player Controls" and stores the movement type 1; the player's motion driven movement)
// sub_140798570: calls sub_141214580 gate; sets this->+0x1c0=1, vcall slot+0x18 on DAT_143350a38, then tail-calls result slot+0x10.
long long MovementControllerNPC::DoSetMotionDrivenControls() {
    SKD_FN(140798570);
    long long res = ((long long (*)(MovementControllerAI* self, long long arg))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, g_Main_Shutdown_ptr_7);  // src: GUESS (low)
    if ((char)res) {
        long long vtblPtr = *(long long*)this;  // src: GUESS (high)
        this->movementType = 1;  // unk1C0 (uint32_t) set to 1
        res = (long long)((IMovementControllerRegisterInterface*)this)->GetInterface_3(IMovementSetTweener_TypeString);
        if (res)
            return ((long long (*)(long long))(*(const IMovementSetTweener_vtbl**)res)->ClearTweenerData)(res);
    }
    return res;  // src: GUESS (low)
}

// sub_1407985d0  name: MovementControllerNPC::DoSetMotionDrivenHorseControls  // src: LE_MAP (matched by hand, confidence: high: object order, body: stores movement type 0xe and activates the agent Planner Horse Controls)
// sub_1407985d0: guarded vcall chain on this; stores 0xE to [this+0x1c0] when the gate passes.
long long MovementControllerNPC::DoSetMotionDrivenHorseControls() {
    SKD_FN(1407985d0);
    long long ret = ((long long (*)(MovementControllerAI*, void*))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, *(void**)g_Main_Shutdown_ptr_6);  // src: GUESS (low)
    if ((char)ret) {
        IMovementState* stateObj = (IMovementState*)(((void* (*)(void*))(*(MovementControllerNPC_vtbl**)(this))->QCurrentState)(this));  // src: GUESS (low)
        IMovementState_CanStrafe(stateObj);  // MovementControllerNPC_QueryAndValidate
        ret = ((long long (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this))->GetInterface_3)(this, IMovementSetTranslationControllerType_TypeString);
        if (ret) {
            ret = ((long long (*)(long long, int))(*(const IMovementSetTranslationControllerType_vtbl**)ret)->SetTranslationControllerType)(ret, 2);
        }
        this->movementType = 0xE;  // state code written only when the gate passed
    }
    return ret;  // src: GUESS (low)
}

// sub_140798640  name: MovementControllerNPC::DoSetControlsDriven  // src: FO4_PDB (?DoSetControlsDriven@MovementControllerNPC@@AEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.7 above the next one)
// sub_140798640: if flag at +0x1c5 changes, store it, release a vfunc result, then conditionally tail-call the +0x128 sub-object.
void MovementControllerNPC::DoSetControlsDriven(char driven /* src: GUESS (medium) */) {
    SKD_FN(140798640);
    if (driven != *((char*)&this->controlsDriven)) {
        MovementStateBase* vt = (MovementStateBase*)(*(MovementControllerNPC_vtbl**)(this));  // src: GUESS (high) vtable pointer, slot 0x18 is not a named entry
        *((char*)&this->controlsDriven) = driven;
        IMovementSetGoal* r = (IMovementSetGoal*)(((void* (*)(void*, void*))vt->unk18))(this, IMovementSetGoal_TypeString);
        if (r)
            r->ClearGoal();
        char* sub = (char*)&this->__vftable_IMovementMotionDrivenControl_;  // src: GUESS (medium) embedded IMovementMotionDrivenControl sub-object
        if ((*(unsigned char (**)(void*))(*(char**)sub + 0x30))(sub))
            (*(void (**)(void*))(*(char**)sub + 0x20))(sub);
    }
}

// sub_140798820  name: MovementControllerNPC::DoSetMotionDrivenLandLow  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetMotionDrivenLandLow: activates a small set of agents for low processes and stores the movement type 0xa; stands before the one for flight as in the .obj)
long long MovementControllerNPC::DoSetMotionDrivenLandLow() {
    SKD_FN(140798820);
    s64 baseResult = ((long long (*)(MovementControllerAI* a1, void* a2))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, ActiveSetForMotionDrivenLandLowA_pInstance);  // src: GUESS (medium)
    if ((char)baseResult)
        this->movementType = 0xA;
    return baseResult;  // src: GUESS (low)
}

// sub_140798850  name: MovementControllerNPC::DoSetMotionDrivenFlightLow  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetMotionDrivenFlightLow: activates a small set with the agent "Path Follower Flight" for low processes and stores the movement type 0xb)
// sub_140798850: call sub_141214580((MovementControllerAI*)this, DAT_143242338); if AL set, this->[0x1C0] = 0xB; return result
long long MovementControllerNPC::DoSetMotionDrivenFlightLow() {
    SKD_FN(140798850);
    s64 callResult = ((long long (*)(MovementControllerAI* ai /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, ActiveSetForMotionDrivenFlightLo_pInstance);  // src: GUESS (medium)
    // low byte of the return value is a bool; when set, mark state 0xB
    if ((char)callResult)
        this->movementType = 0xB;
    return callResult;  // src: GUESS (low)
}

// sub_140798880  name: MovementControllerNPC::DoSetStaticPathing  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetStaticPathing: activates the set without avoiders for actors that must not move and stores the movement type 0xc)
// Conditional vtable dispatch on this->state (+0x1c0), then sets state to 0xC.
long long MovementControllerNPC::DoSetStaticPathing() {
    SKD_FN(140798880);
    long long handled = ((long long (*)(MovementControllerAI* movementAI /* src: GUESS (low) */, void* pathData /* src: GUESS (low) */))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, g_Main_Shutdown_ptr_2);  // src: GUESS (medium)
    if ((char)handled) {
        IMovementState* component = (IMovementState*)(((long long (*)(void*))(*(MovementControllerNPC_vtbl**)(this))->QCurrentState)(this));  // src: GUESS (low)
        handled = IMovementState_CanStrafe(component);  // src: GUESS (low)
        unsigned char flagResult = handled;  // src: GUESS (low)
        if (this->movementType != 0xe) {
            handled = ((long long (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this))->GetInterface_3)(this, IMovementSetTranslationControllerType_TypeString);
            if (handled)
                // the mode is an INT (retail: xor edx,edx; setz dl -- the callee sub_141221a90 stores edx whole at +0x18)
                handled = ((long long (*)(long long, unsigned int))(*(const IMovementSetTranslationControllerType_vtbl**)handled)->SetTranslationControllerType)(handled, flagResult == 0);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        this->movementType = 0xc;
    }
    return handled;  // src: GUESS (low)
}

// sub_140798980  name: MovementControllerNPC::ForceCurrentMovementType  // src: LE_MAP (?ForceCurrentMovementType@MovementControllerNPC@@AAEXW4MOVEMENT_TYPE@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Enters one of the 15 movement states: tells the motion-driven control which kind of state follows, then runs the state's
// own function. The states 7 to 9 have none.
long long MovementControllerNPC::ForceCurrentMovementType(int movementType /* src: GUESS (high) */) {
    SKD_FN(140798980);
    const int state = movementType;
    *(unsigned short*)&setLoaded = 0;  // both flags
    if (state < 0 || state > 0xE)
        return 0;

    struct MotionControl {
        struct {
            void* destructor;
            void (*LeaveMotionDriven)(MotionControl* self);  // src: GUESS (confidence: low) (called for every state but 7 to 11)
            void (*EnterMotionDriven)(MotionControl* self);  // src: GUESS (confidence: low) (called for the states 10 and 11)
        }* vtbl;
    };
    MotionControl* motionControl = (MotionControl*)&__vftable_IMovementMotionDrivenControl_;
    if (state == 0xA || state == 0xB)
        motionControl->vtbl->EnterMotionDriven(motionControl);
    else if (state < 7 || state > 9)
        motionControl->vtbl->LeaveMotionDriven(motionControl);

    static long long (*const kEnterState[])(MovementControllerNPC*) = {
        MovementControllerNPC_DoSetAnimationDriven,
        MovementControllerNPC_DoSetMotionDrivenControls,
        MovementControllerNPC_DoSetMotionDrivenLand,
        MovementControllerNPC_DoSetMotionDrivenFlight,
        MovementControllerNPC_DoSetAnimationDrivenAllowPlannerRotation,
        MovementControllerNPC_DoSetAnimationDrivenAllowControlsRotation,
        MovementControllerNPC_DoSetNodeFollowing,
        nullptr,
        nullptr,
        nullptr,
        MovementControllerNPC_DoSetMotionDrivenLandLow,
        MovementControllerNPC_DoSetMotionDrivenFlightLow,
        MovementControllerNPC_DoSetStaticPathing,
        MovementControllerNPC_DoSetKeepOffsetFromActor,
        MovementControllerNPC_DoSetMotionDrivenHorseControls,
    };
    return kEnterState[state] ? kEnterState[state](this) : 0;
}

// sub_140798b40  name: MovementControllerNPC::ResetCurrentMovementType  // src: FO4_PDB (order: between 140798500 and 140798d30; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 91, here 91)
__int64 MovementControllerNPC::ResetCurrentMovementType() {
    SKD_FN(140798b40);
    IMovementMotionDrivenControl* obj = (IMovementMotionDrivenControl*)&this->__vftable_IMovementMotionDrivenControl_;  // src: GUESS (medium) (interface subobject at +0x128)
    char c = obj->GetMotionDriven();  // src: GUESS (low) (first predicate result)
    if (c)
        return ((long long (*)(void*))(*(const IMovementMotionDrivenControl_vtbl**)obj)->SetMotionDriven)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
    __int64 r = ((long long (*)(void*))(*(const IMovementMotionDrivenControl_vtbl**)obj)->GetAnimationDriven)(obj);  // src: GUESS (low) (value returned by slot +0x38); class: GUESS (confidence: medium) (read, not recorded)
    if ((char)r) {
        char d = ((char (*)(void*))(*(const IMovementMotionDrivenControl_vtbl**)obj)->GetAllowRotation)(obj);  // src: GUESS (low) (second predicate result); class: GUESS (confidence: medium) (read, not recorded)
        if (d)
            return ((long long (*)(void*))(*(const IMovementMotionDrivenControl_vtbl**)obj)->SetAnimationDrivenAllowRotation)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
        return ((long long (*)(void*))(*(const IMovementMotionDrivenControl_vtbl**)obj)->SetAnimationDriven)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    return r;
}

// sub_140799040  name: MovementControllerNPC::HandleMovementTypeChange  // src: GUESS (confidence: medium) (parameter is MovementMessageMovementTypeChange; prerelease file is MovementControllerNPC.cpp; dispatches via h)
// sub_140799040: call sub_1406a98a0(self->[0x1b8], a2), then vcall slot +0xa0 on self; return first result.
unsigned int MovementControllerNPC::HandleMovementTypeChange(MovementMessageMovementTypeChange* request /* src: GUESS (low) */) {
    SKD_FN(140799040);
    unsigned int firstResult = Actor_HandleMovementMessage((void*)this->actorPtr, request);  // src: GUESS (medium)
    this->MessageDelivered(request);  // slot 0x14 is unnamed in the header
    return firstResult;  // src: GUESS (low)
}

// sub_140799090  name: MovementControllerNPC::ProcessMessageAndCheckProcessLevel  // src: LE_MAP (?ProcessMessageAndCheckProcessLevel@MovementControllerNPC@@AAE?AW4ForEachResult@BSContainer@@ABVMovementMessage@@W4PROCESS_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140799090 -- call vfn 0xa0 on this with message; return the value read from this->+0x1b8 (sub_1406a98a0)
// unless the id (sub_140688e40) differs from `id` or the +0x10 flags carry 0x820.
unsigned MovementControllerNPC::ProcessMessageAndCheckProcessLevel(MovementMessageWarpToLocation* message /* src: GUESS (medium) */, int id) {
    SKD_FN(140799090);
    unsigned r = ((unsigned (*)(void*, void*))Actor_HandleMovementMessage)((void*)(long long)this->actorPtr, message);
    this->MessageDelivered((MovementMessageMovementTypeChange*)message);
    int v = Actor_GetDesiredProcessLevel((void*)(long long)this->actorPtr);
    if (v != id || (this->actorPtr->formFlags & 0x820) != 0) r = 0;
    return r;
}

// sub_1412154f0  name: MovementControllerAI::GetMovementArbiter  // src: FO4_PDB (order: between 141213720 and 141215690; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 219, here 200)
bool MovementControllerNPC::FindMatchingEntry(void* key /* src: GUESS (low) */, unsigned long long* resultRef /* src: GUESS (medium) */) {
    SKD_FN(1412154f0);
    unsigned int entryCount = this->arbiterCount;  // src: GUESS (medium)
    unsigned int scanIndex = 0;  // src: GUESS (medium)
    unsigned int matchIndex = 0xFFFFFFFF;  // src: GUESS (medium)
    if (entryCount) {
        while (matchIndex == 0xFFFFFFFF) {
            unsigned long long* entries = &this->movementArbiters;  // src: GUESS (medium)
            // Flag at 0x10 selects an indirect (heap) array instead of inline storage.
            if (this->arbiterCapacity >= 0)
                entries = *(unsigned long long**)entries;
            if (FindArbiterByNameFunctor_16030((void*)(entries[scanIndex] & ~1ULL), key, resultRef))
                matchIndex = scanIndex;
            scanIndex++;
            if (scanIndex >= entryCount)
                break;
        }
    }
    bool found = matchIndex != 0xFFFFFFFF;  // src: GUESS (high)
    if (found) {
        unsigned long long* entries = &this->movementArbiters;  // src: GUESS (medium)
        if (this->arbiterCapacity >= 0)
            entries = *(unsigned long long**)entries;
        unsigned long long oldPtr = *resultRef;  // src: GUESS (medium)
        unsigned long long newPtr = entries[matchIndex] & ~1ULL;  // src: GUESS (medium)
        if (newPtr != oldPtr) {
            // Addref the new object, release the old one (refcount at +8).
            if (newPtr)
                _InterlockedIncrement((volatile long*)(newPtr + 8));
            *resultRef = newPtr;
            if (oldPtr && _InterlockedExchangeAdd((volatile long*)(oldPtr + 8), -1) == 1)
                ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1407968b0  name: MovementControllerNPC::GetMotionDriven  // src: LE_MAP (?GetMotionDriven@MovementControllerNPC@@UBE_NXZ, matched by vtable slot 0x6 of MovementControllerNPC (+0x128))
// Checks whether the state/type field at +0x98 is one of {1..3, 7, 8, 10..14}.
unsigned int MovementControllerNPC::GetMotionDriven() {
    SKD_FN(1407968b0);
    const void* self = (const void*)this;
    switch (((Struct_1407968b0_a0*)self)->movementType) {
    case 1:
    case 2:
    case 3:
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        return (unsigned int)(bool)(true);
    default:
        return (unsigned int)(bool)(false);
    }
}

// sub_1407968e0  name: MovementControllerNPC::GetAnimationDriven  // src: LE_MAP (?GetAnimationDriven@MovementControllerNPC@@UBE_NXZ, matched by vtable slot 0x7 of MovementControllerNPC (+0x128))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407968e0: returns true if dword at [rcx+0x98] is 0, 4, 5, or 9
unsigned int MovementControllerNPC::GetAnimationDriven() {
    SKD_FN(1407968e0);
    Struct_1407968e0_a1* controller = (Struct_1407968e0_a1*)this;
    switch (controller->movementType) {
    case 0:
    case 4:
    case 5:
    case 9:
        return (unsigned int)(bool)(true);
    default:
        return (unsigned int)(bool)(false);
    }
}
