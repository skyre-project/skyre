// ActorMover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMover.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ActorMover.cpp.
#include "polymorphic_object.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementSetGoal.h"
#include "types/MemoryManager.h"
#include "types/PathingRequestRotate.h"
#include "types/Actor.h"
#include "types/ActorMover.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "module_tls.h"
#include "ref_release.h"
#include "types/Pathing.h"
#include "ref_handle.h"
#include "field_vcall_ref_extra_handle.h"
#include <new>
#include <string.h>
#include <windows.h>
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "field_vcall_dyn_cast.h"
#include <xmmintrin.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "counted_handle_ref_guard.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
struct Actor;
struct MemoryManager;
struct PathingRequestRotate;

namespace {
// Struct_140790c30_action: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140790c30_action {
    unsigned char _pad_0[0x83];
    unsigned char clientData[0x5];  // 83  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140790c30_action) == 0x88, "Struct_140790c30_action layout");
}

namespace {
// Struct_140790c30_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140790c30_vftable {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140790c30_vftable) == 0x20, "Struct_140790c30_vftable layout");
}
namespace {
struct Self;
struct Rec {
    char data[0x30];
};
}
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, const Actor* key);  // 1404d71a0
extern "C" PathingRequestRotate* PathingRequestRotate_ctor_f8fc0(PathingRequestRotate* self);  // 1404f8fc0
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingGoal_SetFaceTarget(void* self, void* params);  // 1411cb0e0
extern "C" float DAT_1420a0e98;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" Self* DAT_1431df208;
extern "C" char DAT_143350980[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct RefObj {
    void** vftable;
    volatile long refCount;
};

struct ActionObj {
    void** vftable;
    volatile long refCount;
    int pad0C;
    Rec rec1;
    char field40[8];
    char field48[0x10];
    Rec rec2;
    char pad88[0x78];

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ActionObj() {
        PathingRequestRotate_ctor_f8fc0((PathingRequestRotate*)this);
    }
};

struct TempRec {
    Rec r;
    __forceinline TempRec(Self* s, char* key) {
        Pathing_MakePathingLocation_d71a0(s, &r, (const Actor*)key);
    }
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(&r);
    }
};

template <typename T>
struct SmartPtr {
    T* p;
    __forceinline SmartPtr(T* ptr) : p(ptr) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                ((void (*)(void*, unsigned int))(*p->vftable))(p, 1);
        }
    }
};

struct Params {
    int type;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
};

}
struct Pathing;
// Opaque_1407925d0_trav__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407925d0_trav__p;
#pragma pack(push, 1)
#pragma pack(pop)
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")
struct Traversal;
namespace {
struct OutBuf {
    char d[0x40];
    ~OutBuf() { ((void* (*)(void* self))BSPathingLocation_dtor_b6ab0)(this); }
};
}

// sub_140790c30  name: ActorMover::RequestRotateActor  // src: LE_MAP (?RequestRotateActor@ActorMover@@QAE_NMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140790c30: checks actor angle delta and enqueues a 0x100-byte turn action if beyond threshold
bool ActorMover::RequestRotateActor(float targetHeading /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */) {
    SKD_FN(140790c30);
    float maxDelta = threshold;  // src: GUESS (medium)
    if (threshold == -1.0f)
        maxDelta = fDefaultAngleTolerance * 0.017453292f;

    Actor* actor = this->actor;
    float angle = actor->GetHeading(false) - targetHeading;  // src: GUESS (medium)
    if (angle > 3.1415927f) {
        angle = fmodf(angle - -3.1415927f, 6.2831855f) - 3.1415927f;
    } else if (angle < -3.1415927f) {
        angle = fmodf(angle - -3.1415927f, 6.2831855f) + 3.1415927f;
    }

    if (fabsf(angle) <= maxDelta)
        return false;

    ActionObj* action = new ActionObj();  // src: GUESS (medium)
    SmartPtr<ActionObj> actionGuard(action);  // src: GUESS (medium)

    {
        TempRec startTemp(Pathing_pInstance, (char*)this->actor);  // src: GUESS (low)
        BSPathingLocation_assign(&action->rec1, &startTemp.r);
    }
    {
        TempRec endTemp(Pathing_pInstance, (char*)this->actor);  // src: GUESS (low)
        char saved = *((char*)((Struct_140790c30_action*)action)->clientData);  // src: GUESS (low)
        BSPathingLocation_assign(&action->rec2, &endTemp.r);
        *((char*)((Struct_140790c30_action*)action)->clientData) = saved;
    }

    Params params;  // src: GUESS (medium)
    params.type = 1;
    params.f1 = NiPoint3_INFINITY_POINT3;
    params.f2 = g_ConstructElem34Range_float;
    params.f3 = g_ConstructElem34Range_float_2;
    params.f4 = targetHeading;
    params.f5 = maxDelta;
    BSPathingGoal_SetFaceTarget(action->field48, &params);

    RefObj* mgr = *(RefObj**)Actor_QMovementControllerNPC(this->actor);  // src: GUESS (low)
    SmartPtr<RefObj> mgrGuard(mgr);  // src: GUESS (low)
    if (mgr) {
        void* sink = ((IMovementControllerRegisterInterface*)mgr)->GetInterface_3((void*)IMovementSetGoal_TypeString);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (sink) {
            SmartPtr<ActionObj> arg(action);  // src: GUESS (low)
            ((void (*)(void*, SmartPtr<ActionObj>*))(*(const IMovementSetGoal_vtbl**)sink)->SetGoal)(sink, &arg);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }

    if (_InterlockedExchangeAdd(&action->refCount, -1) == 1)
        ((PolymorphicObject*)action)->DeletingDtor(1);
    actionGuard.p = nullptr;

    return true;
}

// sub_1407925d0  name: ActorMover::BuildRequest  // src: LE_MAP (?BuildRequest@ActorMover@@SAXPAVActor@@ABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@ABVNiPoint3@@PAVTESObjectCELL@@PAVTESWorldSpace@@MPAVBSPathingAvoidNodeArray@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void ActorMover::BuildRequest(Actor* self, char** req /* src: GUESS (medium) */, void* position /* src: GUESS (low) */, TESObjectCELL* cell /* src: GUESS (low) */, void* worldSpace /* src: GUESS (low) */, float tolerance /* src: GUESS (medium) */, void* trav__p__p) {
    SKD_FN(1407925d0);
    Opaque_1407925d0_trav__p* trav__p = (Opaque_1407925d0_trav__p*)trav__p__p;
    Traversal* trav /* src: GUESS (medium) */ = (Traversal*)trav__p;
    OutBuf buf;  // src: GUESS (medium) // result buffer, released by destructor
    (*(Pathing**)&Pathing_pInstance)->MakePathingLocation(buf.d, position, cell, (TESWorldSpace*)worldSpace);
    ActorMover::BuildRequest(self, req, (Struct_1411b6f20*)buf.d, tolerance, (Opaque_140792650_trav__p*)trav);
}
