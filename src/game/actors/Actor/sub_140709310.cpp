// name: AIProcess::ProcessFlee_High  // src: FO4_PDB (order: between 140709000 and 14070a780; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 6253, here 5224)
// sub_140709310 -- package procedure update for the "follow/escort to target" package data (type 0x16 at +0x24):
//   resolves the package's target/destination refs by handle, keeps the actor within range (distance
//   gates from the fAI* settings at DAT_1420a5e10/28/40/58), (re)builds a pathing request (0x100 / 0x108
//   objects, NiRefObject refcount at +8) and pushes it to the actor's movement (sub_1406a56b0/sub_1406a5b00),
//   or ends the package (sub_1406e9b70) / falls back to a travel procedure (sub_1406f5b00).
// Reached by a tail jump from sub_1406e9d20 (self = AI process, actor = the actor).
#include "types/TESRace.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "slot_call.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/BSHandleRefObject.h"
#include "polymorphic_object.h"
#include "types/Struct_1407bb190.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include "types/Struct_1407ba6b0.h"
#include "types/HighProcessData.h"
#include "types/PathingRequest.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/PathingRequestFlee.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSPathingRequest.h"

namespace {
// Struct_niAddRef_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_niAddRef_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140709310_pk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140709310_pk {
    unsigned char _pad_0[0x104];
    float fleeTimer;                       // 104  src: GUESS (low) (field of FleePackage)
    unsigned int teleportDoorHandle;                // 108  src: GUESS (low) (field of FleePackage)
    unsigned int refFleeToHandle;                // 10C  src: GUESS (low) (field of FleePackage)
    char evaluatePoint;                        // 110  src: GUESS (low) (field of FleePackage)
    char combatMode;                        // 111  src: GUESS (low) (field of FleePackage)
    char fleeSucceeded;                        // 112  src: GUESS (low) (field of FleePackage)
    char bknowstarget;                        // 113  src: GUESS (low) (field of FleePackage)
};
static_assert(sizeof(Struct_140709310_pk) == 0x114, "Struct_140709310_pk layout");
}

namespace {
// Struct_140709310_P: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140709310_P {
    unsigned char _pad_0[0x10];
    unsigned char pathGoal[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float goalAngle;                        // 40  src: GUESS (medium)
    unsigned char _pad_44[0x48];
    unsigned char unk8C[0xC];           // 8C  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x22];          // 98  src: SHAPE (embedded object: address only)
    unsigned short requestFlags;               // BA  src: GUESS (medium)
    unsigned char _pad_BC[0x14];
    unsigned char unkD0[0x28];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x8];           // F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140709310_P) == 0x100, "Struct_140709310_P layout");
}

namespace {
// Struct_140709310_S: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140709310_S {
    unsigned char _pad_0[0x3B];
    signed char useGoalAngle;  // +3B  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    float goalAngle;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x76];
    unsigned short requestFlags;  // BA  src: GUESS (medium)
};
static_assert(sizeof(Struct_140709310_S) == 0xBC, "Struct_140709310_S layout");
}
struct Pathing;
struct PlayerCharacter;
// Opaque_1406a57e0_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a57e0_e;
// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f45c0_ctx;

// Opaque_140709310_Q: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140709310_Q;

// Opaque_140709310_T: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140709310_T;

// Opaque_140709310_ai: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140709310_ai;

// Opaque_140709310_f2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140709310_f2;

// Opaque_140709310_tgt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140709310_tgt;

// Opaque_140709310_th: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140709310_th;

extern "C" PlayerCharacter* DAT_143230778;  // PlayerCharacter* singleton (holds a pointer)
extern "C" char DAT_143275608[];  // float frame delta
extern "C" char DAT_14219e55c[];  // invalid ref handle
extern "C" Pathing* DAT_1431df208;  // pathing singleton (holds a pointer)
extern "C" char DAT_143350950[];  // RTTI/type key passed to vfunc +0x18
extern "C" char DAT_1420a5e10[];  // setting floats (.data)
extern "C" char DAT_1420a5e28[];
extern "C" char DAT_1420a5e40[];
extern "C" char DAT_1420a5e58[];
extern "C" char DAT_14209fa58[];
extern "C" char DAT_14209fa70[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];

extern "C" char FleePackage_UpdateAvoidedRefList(char* self, Actor* a2);  // 1407ba500
extern "C" bool ActorState_DoGetMoveModeBits(char* a, unsigned b);  // 1406e1530
extern "C" unsigned* PackageTarget_GetTargReference(char* self, unsigned* out);  // 1404a6610
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool FleePackage_ShouldShutDown(Struct_1407ba6b0* self);
extern "C" unsigned* CreateRefHandle(unsigned* out, TESObjectREFR* ref);  // 14017e640
extern "C" unsigned* FleePackage_GetClosestAvoidedRef(char* self, unsigned* outHandle, unsigned* a3);  // 1407ba7e0
extern "C" unsigned int PackageTarget_GetTargValue(char* a);  // 1404a5ba0
extern "C" long long TESPackage_GetLocationRadius(char* self, Actor* a2);  // 14049a4b0
extern "C" bool PlayerCharacter_IsImportantConversationRunning(char* a);  // 140756930
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* self, Actor* actor, unsigned p3, unsigned p4, char* form, Opaque_1406f45c0_ctx* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);
extern "C" float GetRandomFloatInRange(float a, float b);  // 14041fa20
extern "C" bool Actor_DidPathingFail(char* self);  // 1406a69e0
extern "C" unsigned char Actor_IsWaitingOnPath(Actor* self);  // 1406a6960
extern "C" unsigned int FleePackage_SetRefFleeTo(char* self, long long refr);  // 1407bad70
extern "C" long long FleePackage_SetTeleportDoor(char* self, long long ref);  // 1407bb140
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);  // 1404d71a0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" char* FleePackage_CreateAvoidNodeArray(char* self);  // 1407bb190
extern "C" void BSTArray_dtor_6cf60(char* self);  // 14046cf60
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSPathingRequest_SetActorAvoidanceParametersAllActors(char* a);  // 1411cbeb0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** p);  // 1406a56b0
extern "C" unsigned char Actor_SetPathfindingFlee(Actor* a, char** b);  // 1406a5b00
extern "C" bool Actor_CanMove(Actor* self);  // 1406878c0
extern "C" bool FleePackage_FindTeleportDoor(char* self, TESObjectREFR* ref, char* a3);  // 1407ba3f0
extern "C" bool Actor_IsPathValid(Actor* self);  // 1406a6920
extern "C" char** Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" void PackageLocation_GetCell(char* a);  // 1404a35f0
extern "C" unsigned* AIProcess_GetGenericLocation(char* a, unsigned* b);  // 1406ea950
extern "C" char* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" int ResolveHandleToBaseRef(unsigned* entry, void* outRef);  // 140191aa0
extern "C" void* Pathing_MakePathingLocation_d7630(void* self, void* outHandle, void* pos);  // 1404d7630
extern "C" void* BSPathingRequest_SetDestination(char* self, const void* a2);  // 14071f990
extern "C" unsigned char Actor_SetPathfindingGoal_a57e0(Actor* self, void* a, TESObjectCELL* b, TESWorldSpace* c, float d, Opaque_1406a57e0_e* e);

namespace {

#define PLAYER ((char*)g_pPlayer)
#define DELTA (*(float*)appTimer_2)

typedef bool (*VfB)(char*);
typedef bool (*VfBb)(char*, bool);
typedef void (*VfVb)(char*, bool);
typedef float (*VfF)(char*, int);
typedef void* (*VfQ)(void*, void*);
typedef void (*VfP)(void*, void*);
typedef void (*VfDel)(char*, unsigned);
typedef void (*VfRel)(char*);

__forceinline char* vt(char* o /* src: GUESS (medium) */, unsigned off /* src: GUESS (medium) */) { return *(char**)(*(char**)o + off); }

// TESObjectREFR smart pointer (BSHandleRefObject at +0x20, count at +0x28, low 10 bits)
__forceinline void refRelease(char* r /* src: GUESS (medium) */) {
    if (r) {
        char* h = r + 0x20;  // src: GUESS (medium)
        if ((_InterlockedDecrement((volatile long*)&((BSHandleRefObject*)h)->_refCount) & 0x3ff) == 0)
            ((VfRel)(*(const BSHandleRefObject_vtbl**)h)->DeleteThis)(h);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
// NiRefObject-style (count at +8, deleting dtor slot 0)
__forceinline void niAddRef(char* p /* src: GUESS (medium) */) { _InterlockedIncrement((volatile long*)&((Struct_niAddRef_a0*)p)->unk08[0]); }
__forceinline void niRelease(char* p /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((BSPathingRequest*)p)->_refCount, -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
__forceinline void niReleaseN(char* p /* src: GUESS (medium) */) {
    if (p)
        niRelease(p);
}
__forceinline void niAssign(char** slot /* src: GUESS (medium) */, char* v /* src: GUESS (medium) */) {
    char* old = *slot;  // src: GUESS (medium)
    if (v != old) {
        if (v)
            niAddRef(v);
        *slot = v;
        if (old)
            niRelease(old);
    }
}
// 0x20-byte refcounted record (count at +0x18)
__forceinline void recRelease(char* p /* src: GUESS (medium) */) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_1407bb190*)p)->unk18, -1) == 1) {
        BSTArray_dtor_6cf60(p);
        operator_delete_sized(p, 0x20);
    }
}

struct alignas(16) Tmp30 {
    char raw[0x30];
};

struct PosRec {  // filled by sub_140191aa0: 3 floats + pointer at +0x10
    float x, y, z;  // src: GUESS (high)
    unsigned pad;
    char* p;
};

// common part 1 of the pathing-request setup (retail +0x5a8 .. +0x6ae)
__forceinline void pathInitA(char* PArg /* src: GUESS (medium) */, char* pk /* src: GUESS (medium) */, char* actor /* src: GUESS (medium) */) {
    PathingRequest* P = (PathingRequest*)PArg;
    Tmp30 t;
    void* r = Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &t, (Actor*)actor);  // src: GUESS (medium)
    BSPathingLocation_assign(&P->start, r);
    BSPathingLocation_dtor_b6ab0(&t);
    P->start.tangent = ((VfF)vt(actor, SlotOf(Actor, GetHeading)))(actor, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    ((PathingRequest*)P)->start.location.clientData = 1;
    unsigned c = ((~(((TESRace*)(((Actor*)actor)->race))->data.flags >> 0x14)) & 1) * 4 + 8;  // src: GUESS (medium)
    P->actorAttributes.data = (P->actorAttributes.data & 0xfffffff3u) | c;
    float d = (float)(unsigned)TESPackage_GetLocationRadius(pk, (Actor*)actor);  // src: GUESS (medium)
    P->goal.goalRadius = d > 0.0f ? d : 3.402823466e+38F;
    char* g = FleePackage_CreateAvoidNodeArray(pk);  // src: GUESS (medium)
    if (g)
        _InterlockedIncrement((volatile long*)&((Struct_1407bb190*)g)->unk18);
    char* old = (char*)P->restrictions.avoidNodeArray;  // src: GUESS (medium)
    if (old != g) {
        if (g)
            _InterlockedIncrement((volatile long*)&((Struct_1407bb190*)g)->unk18);
        P->restrictions.avoidNodeArray = g;
        recRelease(old);
    }
    recRelease(g);
}

__forceinline void pathSetMoveCtl(char* P /* src: GUESS (medium) */, char* actor /* src: GUESS (medium) */, char** mc /* src: GUESS (medium) */) {
    *mc = 0;
    ((Actor*)actor)->MakeMovementParametersRun((Opaque_1406a6750_outParams__p*)mc);
    niAssign((char**)&((PathingRequest*)P)->defaultParameters, *mc);
    BSPathingRequest_SetActorAvoidanceParametersAllActors(P);
}

// allocate the request: 0x100 object when a target handle is set, else a 0x108 object with radius
__forceinline char* pathAlloc(char* pk /* src: GUESS (medium) */, char** Q /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    if (((Struct_140709310_pk*)pk)->refFleeToHandle) {
        void* m = MemoryManager_Allocate_0b9f0(0x100);
        char* r = m ? (char*)((PathingRequest*)m)->Construct_1404e3260() : 0;  // src: GUESS (medium)
        if (r)
            niAddRef(r);
        return r;
    }
    void* m = MemoryManager_Allocate_0b9f0(0x108);
    char* r = m ? (char*)((PathingRequestFlee*)m)->Construct_1404f4e80() : 0;  // src: GUESS (medium)
    niAssign(Q, r);
    ((PathingRequestFlee*)(*Q))->minFleeDistance = radius;
    (*Q)[0x82] |= 2;
    char* q = *Q;  // src: GUESS (medium)
    if (q)
        niAddRef(q);
    return q;
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140709310(AIProcess* self /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */) {
    TESPackage* pk = self->GetPackageThatIsRunning();  // src: GUESS (medium) -- follow package data
    if (!pk || (char)pk->packData.packType != 0x16)
        return;
    FleePackage_UpdateAvoidedRefList((char*)pk, actor);
    TESObjectREFR* dest = 0;  // rbp-0x68  src: GUESS (medium) -- destination ref
    if (((VfB)vt((char*)actor, SlotOf(Actor, IsInCombat)))((char*)actor))
        ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*actor), 0x400);
    if (actor->IsOverEncumbered()) {
        (((Struct_140709310_pk*)pk)->fleeSucceeded) = 0;
        *(unsigned int*)&(((Struct_140709310_pk*)pk)->fleeTimer) = 0;
        refRelease((char*)dest);
        return;
    }
    char locked = (((Struct_140709310_pk*)pk)->combatMode);  // src: GUESS (medium)
    if (!locked && pk->packTarg) {
        unsigned firstDestHandle;
        if (*PackageTarget_GetTargReference((char*)pk->packTarg, &firstDestHandle)) {
            unsigned secondDestHandle;
            unsigned* hp = PackageTarget_GetTargReference((char*)pk->packTarg, &secondDestHandle);  // src: GUESS (medium)
            char* t = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, &t);
            if (t)
                _InterlockedIncrement((volatile long*)&((TESObjectREFR*)t)->_refCount);
            dest = (TESObjectREFR*)t;
            refRelease(t);
        }
    }
    bool ok;  // src: GUESS (medium) -- may-proceed flag
    if (FleePackage_ShouldShutDown((Struct_1407ba6b0*)pk) && !actor->IsHostileToActorWithThreshold((Actor*)PLAYER, 0xff))
        ok = false;
    else if (!dest)
        ok = true;
    else if ((char)dest->formType == 0x3e)
        ok = true;
    else if ((dest->formFlags >> 0x17) & 1)
        ok = false;
    else
        ok = (((Struct_140709310_pk*)pk)->fleeSucceeded) == 0;
    if (!ok) {
        self->AddToProcedureIndexRunning(actor, 1);
        refRelease((char*)dest);
        return;
    }

    unsigned hTgt = (((Struct_140709310_pk*)pk)->teleportDoorHandle);  // rbp-0x48  src: GUESS (medium) -- target handle
    Opaque_140709310_tgt* tgt = 0;  // rbp-0x80  src: GUESS (medium) -- target ref
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hTgt, (char**)&tgt);
    TESObjectCELL* cell = actor->parentCell;  // src: GUESS (high) -- actor's parent cell
    actor->GetWorldSpace();
    float timer = (((Struct_140709310_pk*)pk)->fleeTimer);  // src: GUESS (medium)
    unsigned hSelf;  // rbp+0x1c8  src: GUESS (low)
    if (actor->_refCount & 0x3ff)
        CreateRefHandle(&hSelf, actor);
    else
        hSelf = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
    unsigned hTmp;  // rbp+0x18  src: GUESS (low)
    unsigned* hp = FleePackage_GetClosestAvoidedRef((char*)pk, &hTmp, &hSelf);  // src: GUESS (medium)
    Actor* center = 0;  // rsp+0x70  src: GUESS (medium) -- center ref
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, (char**)&center);
    unsigned hFol = (((Struct_140709310_pk*)pk)->refFleeToHandle);  // rbp-0x44  src: GUESS (medium) -- follow handle
    TESObjectREFR* fol = 0;  // rsp+0x78  src: GUESS (medium) -- follow ref
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hFol, (char**)&fol);
    char flag113 = (((Struct_140709310_pk*)pk)->bknowstarget);  // src: GUESS (low)
    char expired = 0;  // src: GUESS (medium) -- re-path timer ran out
    if (!locked && !center) {
        unsigned hd;  // rbp-0x78  src: GUESS (low)
        if (!dest || (dest->_refCount & 0x3ff))
            CreateRefHandle(&hd, dest);
        else
            hd = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hd, (char**)&center);
    }
    float nearDist = (cell && (*(char*)&cell->cellFlags & 1)) ? *(float*)fFleeDistanceInterior : *(float*)fFleeDistanceExterior;  // src: GUESS (medium)
    float radius = (cell && (*(char*)&cell->cellFlags & 1)) ? *(float*)fFleeDoneDistanceInterior : *(float*)fFleeDoneDistanceExterior;  // src: GUESS (medium)
    if (pk->packTarg && (float)(int)PackageTarget_GetTargValue((char*)pk->packTarg) > 0.0f)
        radius = (float)(int)PackageTarget_GetTargValue((char*)pk->packTarg);

    if ((fol || !center) && (*(unsigned char*)&pk->packData.packFlags & 6)) {
        float r = (float)(unsigned)pk->GetLocationRadius(actor);  // src: GUESS (medium) -- distance
        r = r * r;
        if (!fol || actor->GetDistanceSqFromReference(fol, false, false) < r) {
            if ((pk->packData.packFlags >> 1) & 1)
                *(unsigned*)&self->high->evaluatePackageTimer = 0;
            actor->StopMoving(1.0f, 0, 0);
            (((Struct_140709310_pk*)pk)->fleeSucceeded) = 1;
            self->SetupSpecialIdle(actor, 0x40, 0, 1, 0, 0);
            HighProcessData* hi = self->high;  // src: GUESS (medium)
            if (!(0.0f < hi->idleChatterTimer) && !PlayerCharacter_IsImportantConversationRunning(PLAYER) && !(PLAYER[0xbe9] & 0x40)) {
                AIProcess_ProcessGreet_f45c0(self, actor, 3, 0x1e, PLAYER, 0, 0, 0, 1, 0);
                float v = GetRandomFloatInRange(*(float*)fIdleChatterCommentTimer, *(float*)fIdleChatterCommentTimerMax);  // src: GUESS (low)
                self->high->idleChatterTimer = v;
            } else {
                hi->idleChatterTimer = hi->idleChatterTimer - DELTA;
            }
            float t = DELTA + (((Struct_140709310_pk*)pk)->fleeTimer);  // src: GUESS (medium)
            (((Struct_140709310_pk*)pk)->fleeTimer) = t;
            if (t >= 5.0f)
                self->AddToProcedureIndexRunning(actor, 1);
            goto done;
        }
        *(unsigned*)&self->high->idleChatterTimer = 0;
    }

    if (Actor_DidPathingFail((char*)actor) && !Actor_IsWaitingOnPath(actor)) {
        ((VfVb)(*(const Actor_vtbl**)((char*)actor))->SetMovementComplete)((char*)actor, true);  // class: GUESS (confidence: medium) (read, not recorded)
        FleePackage_SetRefFleeTo((char*)pk, 0);
        FleePackage_SetTeleportDoor((char*)pk, 0);
        Struct_140709310_P* P = 0;  // rsp+0x60  src: GUESS (medium) -- new request
        Opaque_140709310_Q* Q = 0;  // rsp+0x68  src: GUESS (medium) -- request slot
        P = (Struct_140709310_P*)pathAlloc((char*)pk, (char**)&Q, radius);
        pathInitA((char*)P, (char*)pk, (char*)actor);
        P->goalAngle = ((VfF)vt((char*)actor, SlotOf(Actor, GetHeading)))((char*)actor, 0);
        P->pathGoal[43] = 1;
        P->requestFlags |= 1;
        char* mc;  // rbp-0x28  src: GUESS (medium) -- move controller
        pathSetMoveCtl((char*)P, (char*)actor, &mc);
        if ((((Struct_140709310_pk*)pk)->refFleeToHandle)) {
            char* tp = (char*)P;  // rbp-0x18  src: GUESS (low)
            niAddRef((char*)P);
            Actor_SetPathfindingGoal_a56b0(actor, &tp);
            niReleaseN(tp);
        } else {
            Actor_SetPathfindingFlee(actor, (char**)&Q);
        }
        niReleaseN(mc);
        niReleaseN((char*)Q);
        niRelease((char*)P);
        goto done;
    }

    {
        float fmax = 3.402823466e+38F;  // xmm11  src: GUESS (medium) -- float max sentinel
        if (cell) {
            float dc = fmax;  // src: GUESS (medium) -- distance to center
            if (center && !((VfBb)vt((char*)center, SlotOf(Actor, IsDead)))((char*)center, false) && !((center->formFlags >> 0xb) & 1))
                dc = actor->GetDistanceSqFromReference(center, false, false);
            if (fol) {
                Actor* folActor = (Actor*)((char)fol->formType == 0x3e ? (char*)fol : 0);  // src: GUESS (medium)
                if (((VfBb)vt((char*)fol, SlotOf(TESObjectREFR, IsDead)))((char*)fol, false) || ((fol->formFlags >> 0xb) & 1) ||
                    (folActor && (((VfB)vt((char*)folActor, SlotOf(Actor, IsInCombat)))((char*)folActor) || !Actor_CanMove(folActor))))
                    FleePackage_SetRefFleeTo((char*)pk, 0);
            }
            bool repath;  // src: GUESS (medium) -- decision to rebuild the path
            if (dc < nearDist * nearDist && !tgt)
                repath = true;
            else if (!(((Struct_140709310_pk*)pk)->evaluatePoint))
                repath = false;
            else if (!flag113 && timer == 0.0f)
                repath = true;
            else {
                if (fol)
                    fol->GetWorldSpace();
                goto tail;
            }
            if (!repath) {
                Opaque_140709310_ai* ai = (Opaque_140709310_ai*)pk->packLoc;  // src: GUESS (medium) -- AI state
                if (PackageLocation_GetLocType((char*)ai) == 1) {
                    PackageLocation_GetCell((char*)ai);
                } else if (PackageLocation_GetLocType((char*)ai) == 0 || PackageLocation_GetLocType((char*)ai) == 6) {
                    unsigned hh;  // rbp+0x1c  src: GUESS (low)
                    unsigned* p = AIProcess_GetGenericLocation((char*)self, &hh);  // src: GUESS (low)
                    char* r = 0;  // rbp+0  src: GUESS (low)
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(p, &r);
                    if (r)
                        ((TESObjectREFR*)r)->GetWorldSpace();
                    refRelease(r);
                }
                goto tail;
            }

            // retail +0x8eb: re-path timer
            {
                float tm = self->essentialDownTimer;  // src: GUESS (medium) -- re-path timer
                if (tm > 0.0f) {
                    self->essentialDownTimer = tm - DELTA;
                } else {
                    expired = 1;
                    *(unsigned int*)&self->essentialDownTimer = 0x41a00000;  // 20.0f
                }
            }
            if ((((Struct_140709310_pk*)pk)->evaluatePoint)) {
                unsigned hf = (((Struct_140709310_pk*)pk)->refFleeToHandle);  // rbp-0x40  src: GUESS (low)
                char* f = 0;  // rbp-0x10  src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hf, &f);
                if (f == PLAYER)
                    FleePackage_SetRefFleeTo((char*)pk, 0);
                else if (f)
                    ((TESObjectREFR*)f)->GetWorldSpace();
                else if (expired)
                    FleePackage_FindTeleportDoor((char*)pk, actor, (char*)center);
                else
                    FleePackage_SetTeleportDoor((char*)pk, 0);
                refRelease(f);
            }
            unsigned followSlotHandle = (((Struct_140709310_pk*)pk)->refFleeToHandle);  // rbp-0x3c  src: GUESS (low)
            Opaque_140709310_f2* followRefHolder = 0;  // rbp-0x20  src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&followSlotHandle, (char**)&followRefHolder);
            float val = 0.0f;  // rbp-0x74  src: GUESS (medium) -- swim depth
            bool swim = Actor_IsPathValid(actor);  // src: GUESS (medium) -- actor is swimming
            {
                char* o = *Actor_QMovementControllerNPC((char*)actor);  // src: GUESS (low)
                char* r = (char*)((VfQ)vt(o, SlotOf(IMovementControllerRegisterInterface, GetInterface_3)))(o, IMovementQueryPathFollowing_TypeString);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                if (swim && r)
                    ((VfP)(*(const IMovementQueryPathFollowing_vtbl**)r)->GetDistanceToStoppingPoint)(r, &val);  // class: RECORDED (receiver seen in the original game)
            }
            if (!Actor_IsPathingComplete(actor) && (!swim || !(val > 50.0f) || val >= 100.0f)) {
                (((Struct_140709310_pk*)pk)->fleeSucceeded) = 0;
                *(unsigned int*)&(((Struct_140709310_pk*)pk)->fleeTimer) = 0;
                refRelease((char*)followRefHolder);
                goto tail;
            }
            Struct_140709310_S* S = 0;  // rsp+0x50  src: GUESS (medium) -- new request
            Opaque_140709310_T* T = 0;  // rsp+0x58  src: GUESS (medium) -- request slot
            S = (Struct_140709310_S*)pathAlloc((char*)pk, (char**)&T, radius);
            pathInitA((char*)S, (char*)pk, (char*)actor);
            S->goalAngle = ((VfF)vt((char*)actor, SlotOf(Actor, GetHeading)))((char*)actor, 0);
            S->useGoalAngle = 1;
            S->requestFlags |= 1;
            char* mc;  // rbp-0x58  src: GUESS (medium) -- move controller
            pathSetMoveCtl((char*)S, (char*)actor, &mc);
            bool fail;  // src: GUESS (medium) -- movement push failed
            if ((((Struct_140709310_pk*)pk)->refFleeToHandle)) {
                char* tp = (char*)S;  // rbp-0x8  src: GUESS (low)
                niAddRef((char*)S);
                fail = !Actor_SetPathfindingGoal_a56b0(actor, &tp);
                niReleaseN(tp);
            } else {
                fail = !Actor_SetPathfindingFlee(actor, (char**)&T);
            }
            niReleaseN(mc);
            niReleaseN((char*)T);
            niRelease((char*)S);
            if (!fail) {
                (((Struct_140709310_pk*)pk)->fleeSucceeded) = 0;
                *(unsigned int*)&(((Struct_140709310_pk*)pk)->fleeTimer) = 0;
                refRelease((char*)followRefHolder);
                goto tail;
            }
            refRelease((char*)followRefHolder);
            goto done;
        }

    tail:
        // retail +0xef4
        {
            bool swim = Actor_IsPathValid(actor);  // src: GUESS (medium) -- actor is swimming
            float val = 0.0f;  // rbp-0x70  src: GUESS (medium) -- swim depth
            char* o = *Actor_QMovementControllerNPC((char*)actor);  // src: GUESS (low)
            char* r = (char*)((VfQ)vt(o, SlotOf(IMovementControllerRegisterInterface, GetInterface_3)))(o, IMovementQueryPathFollowing_TypeString);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            if (swim && r)
                ((VfP)(*(const IMovementQueryPathFollowing_vtbl**)r)->GetDistanceToStoppingPoint)(r, &val);  // class: RECORDED (receiver seen in the original game)
            if (!Actor_IsPathingComplete(actor) && (tgt || !swim || !(val > 50.0f) || !(val < 100.0f))) {
                self->SetActorsAnimation(actor, 0x81, 1);
                goto done;
            }
        }
        unsigned followRefHandle = (((Struct_140709310_pk*)pk)->refFleeToHandle);  // rbp-0x38  src: GUESS (low)
        TESObjectREFR* followRefFinal = 0;  // rbp-0x60  src: GUESS (medium) -- follow ref
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&followRefHandle, (char**)&followRefFinal);
        if (tgt) {
            PathingRequestFlee* m = (PathingRequestFlee*)MemoryManager_Allocate_0b9f0(0x108);
            PathingRequestFlee* R = (PathingRequestFlee*)(m ? (char*)m->Construct_1404f4e80() : 0);  // held at rbp+0x40  src: GUESS (medium) -- new request
            if (R)
                niAddRef((char*)R);
            {
                Tmp30 t;
                void* rr = Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &t, actor);  // src: GUESS (low)
                BSPathingLocation_assign(&R->start, rr);
                BSPathingLocation_dtor_b6ab0(&t);
            }
            R->start.tangent = ((VfF)vt((char*)actor, SlotOf(Actor, GetHeading)))((char*)actor, 0);
            R->start.location.clientData = 1;
            unsigned c = ((~(((TESRace*)actor->race)->data.flags >> 0x14)) & 1) * 4 + 8;  // src: GUESS (medium)
            R->actorAttributes.data = (R->actorAttributes.data & 0xfffffff3u) | c;
            float d = (float)(unsigned)pk->GetLocationRadius(actor);  // src: GUESS (medium) -- distance
            if (d > 0.0f)
                fmax = d;
            R->goal.goalRadius = fmax;
            Struct_1407bb190* g = (Struct_1407bb190*)FleePackage_CreateAvoidNodeArray((char*)pk);  // src: GUESS (medium)
            if (g)
                _InterlockedIncrement((volatile long*)&g->unk18);
            char* old = (char*)R->restrictions.avoidNodeArray;  // src: GUESS (medium)
            if (old != (char*)g) {
                if (g)
                    _InterlockedIncrement((volatile long*)&g->unk18);
                R->restrictions.avoidNodeArray = g;
                recRelease(old);
            }
            recRelease((char*)g);
            Opaque_140709310_th* th = (Opaque_140709310_th*)TESObjectREFR_GetTeleport((char*)tgt);  // src: GUESS (medium) -- target handle data
            PosRec pr;  // rbp+0x20  src: GUESS (medium) -- target position
            pr.x = *(float*)NiPoint3_ZERO;
            pr.y = *(float*)g_HighProcessData_ctor_float;
            pr.z = *(float*)g_HighProcessData_ctor_float_2;
            pr.p = 0;
            ResolveHandleToBaseRef((unsigned*)th, &pr);
            {
                Tmp30 t;  // rbp+0xd8  src: GUESS (low)
                void* rr = Pathing_MakePathingLocation_d7630(Pathing_pInstance, &t, &pr);  // src: GUESS (low)
                BSPathingRequest_SetDestination((char*)R, rr);
                BSPathingLocation_dtor_b6ab0(&t);
            }
            FleePackage_SetTeleportDoor((char*)pk, 0);
            R->start.tangent = ((VfF)vt((char*)actor, SlotOf(Actor, GetHeading)))((char*)actor, 0);
            R->start.location.clientData = 1;
            char* mc;  // rbp-0x50  src: GUESS (medium) -- move controller
            pathSetMoveCtl((char*)R, (char*)actor, &mc);
            char* tp = (char*)R;  // rbp+0x8  src: GUESS (low)
            niAddRef((char*)R);
            Actor_SetPathfindingGoal_a56b0(actor, &tp);
            niReleaseN(tp);
            niReleaseN(mc);
            niRelease((char*)R);
        } else if ((char*)followRefFinal == PLAYER) {
            FleePackage_SetRefFleeTo((char*)pk, 0);
        } else if (followRefFinal && actor->GetDistanceSqFromReference(followRefFinal, false, false) > 25600.0f) {
            TESObjectCELL* fcell = followRefFinal->parentCell;  // src: GUESS (medium) -- follow ref's cell
            TESWorldSpace* ws = followRefFinal->GetWorldSpace();  // src: GUESS (low) -- worldspace
            if (!Actor_SetPathfindingGoal_a57e0(actor, &followRefFinal->data.location.x, fcell, ws, 0.0f, 0))
                FleePackage_SetRefFleeTo((char*)pk, 0);
        } else {
            self->SetupSpecialIdle(actor, 0x40, 0, 1, 0, 0);
            (((Struct_140709310_pk*)pk)->fleeSucceeded) = 1;
            (((Struct_140709310_pk*)pk)->fleeTimer) = DELTA + (((Struct_140709310_pk*)pk)->fleeTimer);
        }
        refRelease((char*)followRefFinal);
    }

done:
    refRelease((char*)fol);
    refRelease((char*)center);
    refRelease((char*)tgt);
    refRelease((char*)dest);
}
