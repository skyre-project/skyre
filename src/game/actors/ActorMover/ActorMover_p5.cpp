// ActorMover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMover.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with ActorMover.cpp.
#include "types/ActorMover.h"
#include "ref_release.h"
#include "types/PlayerCharacter.h"
#include "types/Struct_1411b6f20.h"
#include "types/PathingLockData.h"
#include "types/Actor.h"
#include "mem_ref_release_array_helpers.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSPathingRequest.h"
#include "types/TESRace.h"
namespace {
// Struct_140792650_mountRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140792650_mountRef_p {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
}
struct Pathing;
struct PlayerCharacter;
// Opaque_140792650_trav__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140792650_trav__p;
namespace {
// Struct_140792650_reqBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140792650_reqBase {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x2B];          // 58  src: SHAPE (embedded object: address only)
    char unk83;                         // 83
    unsigned char _pad_84[0x36];
    unsigned short unkBA;  // BA
    unsigned char _pad_BC[0x4];
    float unkC0;                        // C0
    float unkC4;                        // C4
    unsigned char _pad_C8[0x8];
    unsigned int unkD0;  // D0
    unsigned char _pad_D4[0x4];
};
}
extern "C" Pathing* DAT_1431df208;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_143230774;
extern "C" const float DAT_141abd0f8;
extern "C" const float DAT_1417ed6a8;
extern "C" void* vtbl_1418cc528[];
extern "C" void* Pathing_MakePathingLocation_d71a0(void*, void*, Actor*);  // 1404d71a0
extern "C" void BSPathingLocation_assign(void*, void*);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" void sub_1404ee980(void*, void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" float Actor_GetNormalizedAngleAcceleration(Actor*);  // 140686220
extern "C" float Actor_GetNormalizedAcceleration(Actor*);  // 1406861a0
extern "C" void BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(void*, unsigned);  // 1411cbef0
extern "C" void BSPathingRequest_SetActorAvoidanceParametersAllActors(void*);  // 1411cbeb0
extern "C" float Actor_GetActorWidthOrRefDiameter(Actor*);  // 140685970
extern "C" float Actor_GetHeight(Actor*);  // 140685a30
extern "C" void BSPathingRequest_SetActorLockData(void*, void*);  // 1411cbe20
extern "C" char sub_140673b20(void*);
extern "C" char Actor_IsAllowedToSwim(Actor*);  // 140674540
extern "C" char Actor_DoesFly(void*);  // 140673b40
extern "C" char sub_140673b90(void*);
namespace {
struct PosGuard {
    void* p;
    __forceinline PosGuard(void* q) : p(q) {}
    __forceinline ~PosGuard() { BSPathingLocation_dtor_b6ab0(p); }
};
}
namespace {
struct Traversal {
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    volatile long rc;
};
}
namespace {
struct TravPtr {
    Traversal* p;
    __forceinline TravPtr(Traversal* t) : p(t) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~TravPtr() {
        Traversal* t = p;
        if (t && _InterlockedExchangeAdd(&t->rc, -1) == 1) {
            void* d;
            if (!t->data) {
                d = 0;
            } else {
                BSTArrayHeapAllocator_Deallocate(t);
                t->size = 0;
                d = t->data;
            }
            if (d) {
                BSTArrayHeapAllocator_Deallocate(t);
                t->size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&t->size);
            BSTArrayHeapAllocator_dtor(t);
            operator_delete_sized(t, 0x20);
        }
    }
};
}
namespace {
struct RcObj {
    void** vptr;
    volatile long rc;
};
}
namespace {
static __forceinline void Release(RcObj* o) {
    refs::Release((refs::CountedObject*)o);
}
}
namespace {
struct RcPtr {
    RcObj* p;
    __forceinline RcPtr(RcObj* o) : p(o) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline RcPtr(const RcPtr& o) : p(o.p) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~RcPtr() {
        if (p) Release(p);
    }
};
}
namespace {
struct MoveParams {
    void** vptr;
    volatile long rc;
    unsigned pad;
    float a, b, c, d, e;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    __forceinline MoveParams(float a_, float b_, float c_, float d_, float e_) : rc(0) {
        vptr = vtbl_1418cc528;
        a = a_;
        b = b_;
        c = c_;
        d = d_;
        e = e_;
    }
};
}
namespace {
struct LocalRef {
    char* p;
    __forceinline LocalRef() : p(0) {}
    __forceinline ~LocalRef() {
        if (p) ReleaseRef(p);
    }
};
}

// sub_140792650  name: ActorMover::BuildRequest  // src: LE_MAP (?BuildRequest@ActorMover@@SAXPAVActor@@ABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@ABVBSPathingLocation@@MPAVBSPathingAvoidNodeArray@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void ActorMover::BuildRequest(Actor* self, char** req /* src: GUESS (medium) */, Struct_1411b6f20* dest /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */, void* trav__p__p) {
    SKD_FN(140792650);
    Opaque_140792650_trav__p* trav__p = (Opaque_140792650_trav__p*)trav__p__p;
    Traversal* trav /* src: GUESS (medium) */ = (Traversal*)trav__p;
    {
        // start position is built in a temporary and released by PosGuard
        char posTmp[0x70];  // src: GUESS (medium)
        void* startPos = Pathing_MakePathingLocation_d71a0(Pathing_pInstance, posTmp, self);  // src: GUESS (medium)
        PosGuard g(posTmp);
        BSPathingLocation_assign((char*)&((BSPathingRequest*)(*req))->start.location.location.x, startPos);
    }
    Struct_140792650_reqBase* reqBase = (Struct_140792650_reqBase*)*req;  // src: GUESS (medium)
    char keepFlag = reqBase->unk83;  // src: GUESS (high)
    BSPathingLocation_assign(&reqBase->unk58, dest);
    reqBase->unk83 = keepFlag;
    if (tolerance > 0.0f) {
        ((BSPathingRequest*)(*req))->goal.goalRadius = tolerance;
    } else {
        float clampedTol = kFloat_35;  // src: GUESS (medium)
        if (!(clampedTol > 0.0f)) clampedTol = kFloat_Max;
        ((BSPathingRequest*)(*req))->goal.goalRadius = clampedTol;
    }
    {
        TravPtr travRef(trav);  // src: GUESS (medium)
        Traversal** travSlot = &*(Traversal**)&((BSPathingRequest*)(*req))->restrictions.avoidNodeArray;  // src: GUESS (medium)
        Traversal* oldTrav = *travSlot;  // src: GUESS (medium)
        if (oldTrav != trav) {
            if (trav) _InterlockedIncrement(&trav->rc);
            *travSlot = trav;
            sub_1404ee980(travSlot, oldTrav);
        }
    }
    RcPtr moveParams((RcObj*)new MoveParams(self->GetNormalizedSpeedFromMoveMode(0, 0), Actor_GetNormalizedAcceleration(self), self->GetNormalizedDeceleration(),  // src: GUESS (low)
                                            self->GetNormalizedSpeedFromMoveMode(0, 0), Actor_GetNormalizedAngleAcceleration(self)));  // src: GUESS (medium)
    {
        RcPtr curParams(moveParams);  // src: GUESS (medium)
        RcObj** paramsSlot = &*(RcObj**)&((BSPathingRequest*)(*req))->defaultParameters;  // src: GUESS (medium)
        RcObj* oldParams = *paramsSlot;  // src: GUESS (medium)
        if (curParams.p != oldParams) {
            if (curParams.p) _InterlockedIncrement(&curParams.p->rc);
            *paramsSlot = curParams.p;
            if (oldParams) Release(oldParams);
        }
    }
    if ((unsigned char)(self->boolFlags >> 1) & 1) {
        LocalRef mountRef;  // src: GUESS (medium)
        if (self->GetMountedBy(&mountRef.p))
            BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(*req, ((Struct_140792650_mountRef_p*)mountRef.p)->unk14);
        else
            BSPathingRequest_SetActorAvoidanceParametersAllActors(*req);
    } else {
        BSPathingRequest_SetActorAvoidanceParametersAllActors(*req);
    }
    unsigned flagsMasked = self->actorState1.lifeState & 0x1c0000;  // src: GUESS (low)
    float radius;  // src: GUESS (medium)
    if (flagsMasked == 0 || flagsMasked == 0x140000)
        radius = Actor_GetActorWidthOrRefDiameter(self) * 0.5f;
    else
        radius = self->GetFlightRadius();
    Struct_140792650_reqBase* reqRad = (Struct_140792650_reqBase*)*req;  // src: GUESS (low)
    reqRad->unkC0 = radius;
    reqRad->unkC4 = Actor_GetHeight(self);
    unsigned formId;  // src: GUESS (medium)
    ((Actor*)self)->GetActorHandle(&formId);
    bool isPlayer = g_pPlayer->IsActorFollowingPlayer(self);  // src: GUESS (high)
    if (isPlayer) formId = hPlayer;
    PathingLockData* recMem = (PathingLockData*)MMAlloc(0x48);  // src: GUESS (medium)
    RcObj* recObj = 0;  // src: GUESS (medium)
    if (recMem) {
        unsigned idCopy = formId;  // src: GUESS (low)
        recObj = (RcObj*)recMem->Construct_1404e2480(&idCopy, !isPlayer);
    }
    RcPtr recPtr(recObj);  // src: GUESS (medium)
    {
        RcPtr recHandle(recPtr);  // src: GUESS (medium)
        BSPathingRequest_SetActorLockData(*req, &recHandle);
    }
    unsigned noSwimBit = ~(self->race->data.flags >> 20) & 1;  // src: GUESS (low)
    ((BSPathingRequest*)(*req))->actorAttributes.data = (noSwimBit * 4 + 8) | (((BSPathingRequest*)(*req))->actorAttributes.data & 0xfffffff3);
    Struct_140792650_reqBase* reqFlags = (Struct_140792650_reqBase*)*req;  // src: GUESS (low)
    if (sub_140673b20(self))
        reqFlags->unkD0 |= 0x10;
    else
        reqFlags->unkD0 &= 0xffffffef;
    reqFlags = (Struct_140792650_reqBase*)*req;
    if (Actor_IsAllowedToSwim(self))
        reqFlags->unkD0 |= 0x20;
    else
        reqFlags->unkD0 &= 0xffffffdf;
    reqFlags = (Struct_140792650_reqBase*)*req;
    if (Actor_DoesFly(self))
        reqFlags->unkD0 |= 0x40;
    else
        reqFlags->unkD0 &= 0xffffffbf;
    reqFlags = (Struct_140792650_reqBase*)*req;
    if (sub_140673b90(self))
        reqFlags->unkBA |= 0x20;
    else
        reqFlags->unkBA &= 0xffdf;
}
