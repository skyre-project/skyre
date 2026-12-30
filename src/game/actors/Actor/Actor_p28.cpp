// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 28: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/IMovementSetWarp.h"
#include "polymorphic_object.h"
#include "types/BSPathingRequest.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/ActorMover.h"
#include "types/MovementControllerNPC.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/MovementMessagePathEvent.h"
#include <stdint.h>
#include <intrin.h>
#include "types/bhkWorld.h"
#include "types/ahkpWorld.h"
#include "types/NiAVObject.h"
#include "types/bhkWorldObject.h"
#include "types/ahkpCharacterRigidBody.h"
#include "types/TES.h"
#include "types/TESRace.h"
#include "types/bhkRefObject.h"
#include "types/bhkCharacterController.h"
#include "types/BSFadeNode.h"
#include "types/LOADED_REF_DATA.h"
#include "global_names.h"  // global names
#include "types/AIProcess.h"
#include "mem_tag_ref20_rwlock_guards.h"

namespace {
// Struct_MeshRefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MeshRefGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_1406a8d40_p59_reload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a8d40_p59_reload {
    unsigned char _pad_0[0x48];
    float startLocation;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0xC];
    float goal;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a8d40_p59_reload) == 0x5C, "Struct_1406a8d40_p59_reload layout");
}
namespace {
// Struct_1406a8d40_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a8d40_mgr {
    unsigned char _pad_0[0x2D0];
    void* takeOffAction;  // 2D0  src: GUESS (medium)
    unsigned char _pad_2D8[0x8];
    void* hoverAction;                       // 2E0  src: GUESS (medium)
    void* lateTakeOffAction;                       // 2E8  src: GUESS (medium)
    unsigned char _pad_2F0[0x926];
    signed char hasTakeOffAction;  // C16  src: GUESS (medium)
    unsigned char _pad_C17[0x1];
    signed char hasHoverAction;                 // C18  src: GUESS (medium)
    signed char hasLateTakeOffAction;                 // C19  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a8d40_mgr) == 0xC20, "Struct_1406a8d40_mgr layout");
}
namespace {
// Struct_1406a8d40_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a8d40_p {
    unsigned char _pad_0[0x108];
    char* actionData;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a8d40_p) == 0x110, "Struct_1406a8d40_p layout");
}
namespace {
// Struct_1406a8d40_p59_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a8d40_p59_2 {
    unsigned char _pad_0[0x128];
    unsigned char targetPosition[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406a8d40_p59_2) == 0x130, "Struct_1406a8d40_p59_2 layout");
}
namespace {
// Struct_1406a8d40_p59: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a8d40_p59 {
    unsigned char _pad_0[0x108];
    char* actionData;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_1406a8d40_p59) == 0x110, "Struct_1406a8d40_p59 layout");
}
namespace {
struct ActionInput;
struct Obj;
}
extern "C" void* vtbl_1418058c0[];
extern "C" void* vtbl_1418058f8[];
extern "C" char* DAT_1432309f0;
extern "C" unsigned long long DAT_143230a38;
extern "C" char DAT_14324fe60[];
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void* ActionInput_ctor(void* self, int a2, char* refA, void* a4, char* refB);  // 1401f3a20
extern "C" Obj* ActionOutput_ctor(Obj* self);  // 14023fea0
extern "C" int PathingRequestFlyAction_GetClassType();  // 1404f5b00
extern "C" int PathingRequestFlyHover_GetClassType();  // 1404f63c0
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" int PathingRequestFlyTakeOff_GetClassType(void);  // 1404f7960
extern "C" void Actor_SetupGraphTweener(TESObjectREFR* self, void* pos, float* rot);  // 1406b6920
extern "C" void Actor_StartFlightActionEntry(TESObjectREFR* self);  // 1406b6cb0
extern "C" unsigned long long ActorMediator_DoAction(unsigned long long self, long long* ref, unsigned long long param_3, unsigned long long param_4);  // 1406dfbc0
extern "C" bool ActorMover_GetCurrentRequest(ActorMover* self, void** out);  // 140792040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" float BSPathingGoal_GetZAngle(float* a, float* b);  // 1411cb160
extern "C" void BSPathEventManager_TriggerEvents(char* self, unsigned long long key, char flag);  // 1412119d0
// 1412119d0
namespace {

struct ActionInput {
    void* vftable;
    char pad[0x20];
    __forceinline ActionInput(int a2, char* a3, void* a4, char* a5) {
        ActionInput_ctor(this, a2, a3, a4, a5);
    }
    __forceinline ~ActionInput() {
        ActionInput_dtor_f3900(this);
    }
};

struct Obj {
    char* str1;
    char* str2;
    char pad[0x20];
};

struct BGSActionData : ActionInput {
    Obj obj;
    int field_58;
    __forceinline BGSActionData(int a2, char* a3, void* a4, char* a5)
        : ActionInput(a2, a3, a4, a5) {
        ActionOutput_ctor(&obj);
        field_58 = 0;
    }
    __forceinline ~BGSActionData() {
        vftable = vtbl_1418058c0;
        BSFixedString_Release(&obj.str2);
        BSFixedString_Release(&obj.str1);
    }
};

struct TESActionData : BGSActionData {
    __forceinline TESActionData(int a2, char* a3, void* a4, char* a5)
        : BGSActionData(a2, a3, a4, a5) {
        vftable = vtbl_1418058f8;
    }
};

struct RefObj {
    void** vftable;
    volatile long refCount;
    int pad;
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

struct RotVec {
    uint64_t xy;
    float z;
};

}
namespace {
// Struct_1406be2f0_v42: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406be2f0_v42 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406be2f0_v42) == 0x28, "Struct_1406be2f0_v42 layout");
}
namespace {
// Struct_1406be2f0_ctrl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406be2f0_ctrl {
    unsigned char _pad_0[0x340];
    unsigned char rigidBody[0x8];  // 340  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406be2f0_ctrl) == 0x348, "Struct_1406be2f0_ctrl layout");
}
namespace {
// Struct_1406be2f0_c340: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406be2f0_c340 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1406be2f0_c340) == 0x18, "Struct_1406be2f0_c340 layout");
}
namespace {
// Struct_1406be2f0_rb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406be2f0_rb {
    unsigned char _pad_0[0x18];
    char* rigidBodyRef;                        // 18  src: GUESS (low)
    unsigned char collidable[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406be2f0_rb) == 0x28, "Struct_1406be2f0_rb layout");
}
namespace {
// Struct_1406be2f0_rbx20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406be2f0_rbx20 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char type;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406be2f0_rbx20) == 0x29, "Struct_1406be2f0_rbx20 layout");
}
namespace {
// Struct_1406be2f0_v43: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406be2f0_v43 {
    unsigned char _pad_0[0x2C];
    unsigned int filterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406be2f0_v43) == 0x30, "Struct_1406be2f0_v43 layout");
}
namespace {
// Struct_1406be2f0_v46: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406be2f0_v46 {
    unsigned char _pad_0[0x430];
    void* worldLock;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406be2f0_v46) == 0x438, "Struct_1406be2f0_v46 layout");
}
namespace {
struct Self;
struct T {
    char data[48];
};
struct Pt {
    float x;
    float y;
    float z;
};
}
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, char* key);  // 1404d71a0
extern "C" char* Main_WorldRootCamera();  // 14065c480
extern "C" void bhkWorldObject_SetCollisionFilter(void* a, int v);  // 14066cea0
extern "C" void sub_1406bcea0(void* self, void* a2);
extern "C" unsigned int BSTEventSource_bhkCharacterMoveFinishEvent_SendEvent(void* self, void* evt);  // 1406c0470
extern "C" char* AIProcess_GetCharController(void* self);  // 140722110
extern "C" void hkQuaternion_setAxisAngle(float* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" unsigned int hkpCharacterContext_getState(char* a);  // 140b97880
extern "C" long long hkpCharacterRigidBody_dtor_988c0(char* self);  // 140b988c0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" void bhkCharacterController_ApplyRotation(void* self, void* vec);  // 141066290
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);  // 1411b6f20
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* a);  // 1411b7080
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" Pt* BSNavmesh_GetNormal(char* mesh, Pt* out, unsigned short tri);  // 1411e2320
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(long long self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" extern float DAT_1417e2820;
extern "C" extern float DAT_1417f4248;
extern "C" extern float DAT_1417fde5c;
extern "C" extern float DAT_1418121c8;
extern "C" extern float DAT_141b5be04;
extern "C" extern float DAT_141b5be20;
extern "C" extern __m128 DAT_141b5c730;
extern "C" extern unsigned char DAT_1420b6c80;
extern "C" extern float DAT_1420b6c98;
extern "C" extern float DAT_1420b6cb0;
extern "C" extern char DAT_1420b6cc0[];
extern "C" extern float DAT_1420d1984;
extern "C" extern unsigned int DAT_1420d1988;
extern "C" extern Self* DAT_1431df208;
extern "C" extern TES* DAT_1432303b8;
extern "C" extern float DAT_1432432d4;
extern "C" extern int DAT_1432432d8;
extern "C" extern float DAT_1432432dc;
extern "C" extern int DAT_1432432e0;
extern "C" extern __m128 DAT_143337700;
namespace {
struct NavQueryGuard {
    T data;
    __forceinline NavQueryGuard(Self* mgr, char* actor) {
        Pathing_MakePathingLocation_d71a0(mgr, &data, actor);
    }
    __forceinline ~NavQueryGuard() {
        BSPathingLocation_dtor_b6ab0(&data);
    }
};

struct MeshRefGuard {
    char* p;
    __forceinline MeshRefGuard() : p(nullptr) {}
    __forceinline ~MeshRefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_MeshRefGuard_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct LockGuard {
    char* obj;
    int flag;
    __forceinline LockGuard(char* base) : obj(nullptr), flag(1) {
        if (base) {
            ahkpWorld* res = (ahkpWorld*)(char*)((bhkWorld*)base)->GetWorld2();  // class: GUESS (confidence: medium) (read, not recorded)
            obj = (char*)res;
            if (res) {
                char* lock = (char*)res->userData;
                if (lock) {
                    bhkWorld_LockForWrite(lock);
                }
            }
        }
    }
    __forceinline ~LockGuard() {
        if (obj) {
            char* lock = (char*)((ahkpWorld*)obj)->userData;
            if (lock) {
                bhkWorld_UnlockForWrite(lock);
            }
        }
    }
};
}
struct AIProcess;
struct Actor;
struct TESForm;
namespace {
// Struct_14075db50_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075db50_p {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14075db50_p) == 0x100, "Struct_14075db50_p layout");
}
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char Actor_IsOnFlyingMount(Actor*);  // 1406abb10
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess*, Actor*, unsigned int, unsigned int, TESForm*, void*, unsigned char, unsigned char, unsigned char, unsigned char);  // 1406f45c0

// sub_1406a8d40  name: Actor::OnPathFailed  // src: GUESS (confidence: medium) (takes MovementMessagePathEvent, dispatches on pathing request type IDs fly takeoff, hover, calls Act)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406a8d40: handles package event / action dispatch on an Actor
int Actor::OnPathFailed_1406a8d40(MovementMessagePathEvent* pathEvent /* src: GUESS (medium) */) {
    SKD_FN(1406a8d40);
    Actor* const self_ = this;
    RefPtr currentRequest;
    ActorMover_GetCurrentRequest(self_->GetCurrentActorMover(), (void**)&currentRequest.p);

    RefObj* pathRequest = (RefObj*)pathEvent->request;  // src: GUESS (confidence: medium)
    if (pathRequest && (!currentRequest.p || pathRequest == currentRequest.p)) {
        if (((BSPathingRequest*)pathRequest)->GetType() == PathingRequestFlyTakeOff_GetClassType()) {
            uint32_t flags = this->actorState1.lifeState;
            if ((flags & 0x1C0000) == 0 || (flags & 0x1C0000) == 0x140000) {
                Struct_1406a8d40_mgr* mgr = (Struct_1406a8d40_mgr*)BGSDefaultObjectManager_func();
                void* act = mgr->hasTakeOffAction ? mgr->takeOffAction : nullptr;
                TESActionData data(0, (char*)this, act, nullptr);
                RefPtr takeOffRequest;
                ActorMover_GetCurrentRequest(self_->GetCurrentActorMover(), (void**)&takeOffRequest.p);
                if (takeOffRequest.p && ((BSPathingRequest*)takeOffRequest.p)->GetType() == PathingRequestFlyTakeOff_GetClassType()) {
                    if (takeOffRequest.p) {
                        char* subObj = ((Struct_1406a8d40_p*)takeOffRequest.p)->actionData;
                        if (subObj) {
                            BSFixedString_assign_b11e0(&data.obj.str1, (char**)(subObj + 0x50));
                        }
                    }
                }
                float z = self_->data.angle.z;
                RotVec rot;
                rot.xy = 0;
                rot.z = z;
                Actor_SetupGraphTweener(self_, &this->data.location, (float*)&rot);
                ActorMediator_DoAction(ActorMediator_pInstance, (long long*)&data, 0, 0);
            } else if ((flags & 0x1C0000) == 0xC0000) {
                Struct_1406a8d40_mgr* mgr = (Struct_1406a8d40_mgr*)BGSDefaultObjectManager_func();
                void* act = mgr->hasLateTakeOffAction ? mgr->lateTakeOffAction : nullptr;
                TESActionData data(0, (char*)this, act, nullptr);
                RefPtr lateTakeOffRequest;
                ActorMover_GetCurrentRequest(self_->GetCurrentActorMover(), (void**)&lateTakeOffRequest.p);
                if (lateTakeOffRequest.p && ((BSPathingRequest*)lateTakeOffRequest.p)->GetType() == PathingRequestFlyTakeOff_GetClassType()) {
                    if (lateTakeOffRequest.p) {
                        char* subObj = ((Struct_1406a8d40_p*)lateTakeOffRequest.p)->actionData;
                        if (subObj) {
                            BSFixedString_assign_b11e0(&data.obj.str1, (char**)(subObj + 0x50));
                        }
                    }
                }
                ActorMediator_DoAction(ActorMediator_pInstance, (long long*)&data, 0, 0);
            }
        } else {
            RefObj* hoverPathRequest = (RefObj*)pathEvent->request;
            if (((BSPathingRequest*)hoverPathRequest)->GetType() == PathingRequestFlyHover_GetClassType()) {
                Struct_1406a8d40_mgr* mgr = (Struct_1406a8d40_mgr*)BGSDefaultObjectManager_func();
                void* act = mgr->hasHoverAction ? mgr->hoverAction : nullptr;
                TESActionData data(0, (char*)this, act, nullptr);
                RefPtr hoverRequest;
                ActorMover_GetCurrentRequest(self_->GetCurrentActorMover(), (void**)&hoverRequest.p);
                if (hoverRequest.p && ((BSPathingRequest*)hoverRequest.p)->GetType() == PathingRequestFlyHover_GetClassType()) {
                    Struct_1406a8d40_p59* hoverRequestData = (Struct_1406a8d40_p59*)hoverRequest.p;
                    char* subObj = hoverRequestData->actionData;
                    if (subObj) {
                        BSFixedString_assign_b11e0(&data.obj.str1, (char**)(subObj + 0x50));
                    }
                    Struct_1406a8d40_p59_reload* p59_reload = (Struct_1406a8d40_p59_reload*)hoverRequest.p;
                    float z = BSPathingGoal_GetZAngle(&p59_reload->startLocation, &p59_reload->goal);
                    RotVec rot;
                    rot.xy = 0;
                    rot.z = z;
                    Actor_SetupGraphTweener(self_, ((Struct_1406a8d40_p59_2*)hoverRequestData)->targetPosition, (float*)&rot);
                }
                if (!(uint8_t)ActorMediator_DoAction(ActorMediator_pInstance, (long long*)&data, 0, 0)) {
                    this->SetFlyState(3, 0, 0);
                }
            } else {
                RefObj* landPathRequest = (RefObj*)pathEvent->request;
                if (((BSPathingRequest*)landPathRequest)->GetType() == PathingRequestFlyLand_GetClassType()) {
                    self_->StopFlight(false);
                } else {
                    RefObj* actionPathRequest = (RefObj*)pathEvent->request;
                    if (((BSPathingRequest*)actionPathRequest)->GetType() == PathingRequestFlyAction_GetClassType()) {
                        Actor_StartFlightActionEntry(self_);
                    }
                }
            }
        }
    }

    MovementControllerNPC* unk150 = self_->movementController;
    void* warpInterface = ((IMovementControllerRegisterInterface*)unk150)->GetInterface_3(IMovementSetWarp_TypeString);
    if (warpInterface) {
        ((void (*)(void*, void*))(*(const IMovementSetWarp_vtbl**)warpInterface)->OnPathComplete)(warpInterface, &pathEvent->request);
    }
    BSPathEventManager_TriggerEvents(BSPathEventManager_pInstance, (unsigned long long)pathEvent->request, 1);
    return 1;
}

// sub_1406be2f0  name: Actor::SnapToNavmeshAndUpdateController  // src: GUESS (confidence: medium) (queries navmesh triangle height, sets controller position and slope, called from Actor::Move)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406be2f0: actor navmesh ground snap and controller position/slope update
unsigned int Actor::SnapToNavmeshAndUpdateController(float* startPos /* src: GUESS (medium) */, float* offset /* src: GUESS (medium) */, int snapMode /* src: GUESS (low) */) {
    SKD_FN(1406be2f0);
    unsigned int result = 1;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) (currentProcess field)
    bhkCharacterController* ctrl = (bhkCharacterController*)(process ? AIProcess_GetCharController(process) : nullptr);  // src: GUESS (medium) (character controller from process)

    BSFadeNode* ownerObj = (BSFadeNode*)((void* (*)(char*))(*(Actor_vtbl**)this)->Get3D2)((char*)this);  // src: GUESS (low) (vtbl slot 0x70 result)
    BSFadeNode* ownerRes = (BSFadeNode*)(ownerObj ? ((void* (*)(void*))(*(BSFadeNode_vtbl**)ownerObj)->AsFadeNode)(ownerObj) : nullptr);  // src: GUESS (low) (vtbl slot 5 result)

    if (Actor_SnapToNavmeshAndUpdateController_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Actor_SnapToNavmeshAndUpdateController_guard);
        if (Actor_SnapToNavmeshAndUpdateController_guard == -1) {
            Actor_SnapToNavmeshAndUpdateController_static_float = fVisibleNavmeshMoveDist_Actor * fVisibleNavmeshMoveDist_Actor;
            crt_Init_thread_footer(&Actor_SnapToNavmeshAndUpdateController_guard);
        }
    }
    if (Actor_SnapToNavmeshAndUpdateController_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&Actor_SnapToNavmeshAndUpdateController_guard_2);
        if (Actor_SnapToNavmeshAndUpdateController_guard_2 == -1) {
            Actor_SnapToNavmeshAndUpdateController_static_float_2 = fNotVisibleNavmeshMoveDist_Actor * fNotVisibleNavmeshMoveDist_Actor;
            crt_Init_thread_footer(&Actor_SnapToNavmeshAndUpdateController_guard_2);
        }
    }

    float* cam = (float*)Main_WorldRootCamera();
    float dz = this->data.location.z - ((NiAVObject*)cam)->world.translate.z;
    float dy = this->data.location.y - ((NiAVObject*)cam)->world.translate.y;
    float dx = this->data.location.x - ((NiAVObject*)cam)->world.translate.x;
    float distSq = (dx * dx + dy * dy) + dz * dz;

    bool nearCamera;  // src: GUESS (low) (selects distance threshold)
    if ((!ownerRes || ownerRes->ShouldUpdate((NiCamera*)Main_WorldRootCamera(), kFloat_0p8_copy2)) &&
        ctrl && ((ctrl->flags >> 18) & 1) == 0) {
        nearCamera = true;
    } else {
        nearCamera = false;
    }

    if (!bUseNavMeshForMovement_Actor || !ctrl || ((ctrl->flags >> 17) & 1) != 0 ||
        !ctrl->GetWorldImpl() ||
        hkpCharacterContext_getState((char*)&ctrl->context) != 0) {
        return result;
    }

    if (nearCamera) {
        if (distSq <= Actor_SnapToNavmeshAndUpdateController_static_float) {
            return result;
        }
    } else {
        if (distSq <= Actor_SnapToNavmeshAndUpdateController_static_float_2) {
            return result;
        }
    }

    float pos[3];  // src: GUESS (medium) (snapped position)
    pos[0] = startPos[0];
    pos[1] = startPos[1];
    pos[2] = startPos[2];

    float offX = offset[0];  // src: GUESS (medium) (local offset x)
    float offY = offset[1];  // src: GUESS (medium) (local offset y)
    float offZ = offset[2];  // src: GUESS (medium) (local offset z)

    float angle = ((float (*)(char*, unsigned int))(*(Actor_vtbl**)this)->GetHeading)((char*)this, 0);  // src: GUESS (medium) (heading angle)
    __m128 sc = sincosf_a8050(angle);  // src: GUESS (medium) (sin/cos of heading)
    float sinA = _mm_cvtss_f32(sc);  // src: GUESS (medium) (sin of heading)
    float cosA = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium) (cos of heading)

    pos[0] = pos[0] + (offY * sinA + offX * cosA);
    pos[1] = pos[1] + (offY * cosA - offX * sinA);
    pos[2] = pos[2] + offZ;

    LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (medium) (loaded ref data)

    NavQueryGuard query(Pathing_pInstance, (char*)this);
    if (BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)&query.data) && BSPathingLocation_HasNavMeshData((char*)&query.data)) {
        MeshRefGuard mesh;
        unsigned short tri = 0;  // src: GUESS (medium) (navmesh triangle index)
        BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)&query.data, &mesh.p, &tri);
        if (mesh.p) {
            float navZ;  // src: GUESS (medium) (navmesh ground height)
            BSNavmesh_ComputeTriangleZForLocation((long long)mesh.p, tri, pos, &navZ);
            float zVal;  // src: GUESS (medium) (chosen ground height)
            if (hkpCharacterContext_getState((char*)&ctrl->context) == 5) {
                float sent = kFloat_NegMax;  // src: GUESS (low) (sentinel height)
                if (loaded->relevantWaterHeight == sent) {
                    loaded->relevantWaterHeight = g_tes->GetWaterHeight(&this->data.location, nullptr);
                }
                float waterZ = this->GetRelevantWaterHeight();  // src: GUESS (medium) (water height)
                if (waterZ == sent) {
                    TESRace* race = this->race;  // src: GUESS (medium) (race data)
                    ctrl->wantState = ((race->data.flags >> 7) & 1) * 2;
                    zVal = navZ;
                    pos[2] = navZ;
                } else {
                    zVal = pos[2];
                    if (zVal > waterZ) {
                        zVal = waterZ;
                        pos[2] = waterZ;
                    } else if (zVal < navZ && navZ < waterZ) {
                        zVal = navZ;
                        pos[2] = navZ;
                    }
                }
            } else if (snapMode == 0) {
                zVal = navZ;
                pos[2] = navZ;
            } else {
                zVal = pos[2];
            }

            if ((ctrl->flags & 0x46000001) != 0) {
                Pt norm;  // src: GUESS (medium) (navmesh surface normal)
                BSNavmesh_GetNormal(mesh.p, &norm, tri);
                __m128 groundNormal = _mm_setzero_ps();  // src: GUESS (low) (packed normal)
                groundNormal = _mm_move_ss(groundNormal, _mm_set_ss(norm.x));
                groundNormal = _mm_shuffle_ps(groundNormal, groundNormal, 0xE1);
                groundNormal = _mm_move_ss(groundNormal, _mm_set_ss(norm.y));
                groundNormal = _mm_shuffle_ps(groundNormal, groundNormal, 0xC6);
                groundNormal = _mm_move_ss(groundNormal, _mm_set_ss(norm.z));
                groundNormal = _mm_shuffle_ps(groundNormal, groundNormal, 0xC9);
                _mm_storeu_ps((float*)&ctrl->supportNorm, groundNormal);
                *(unsigned int*)&ctrl->calculatePitchTimer = bhkCharacterController_fCalculatePitchTimeOut;

                __m128 mat[3];  // src: GUESS (low) (controller basis rows)
                ((void (*)(char*, __m128*))(*(bhkCharacterController_vtbl**)ctrl)->GetTransformImpl)((char*)ctrl, mat);
                float maxAng = bhkCharacterController_fMaxSlopeDefaultS * kFloat_0p01745329;  // src: GUESS (low) (max slope angle)

                __m128 unpackLow = _mm_unpacklo_ps(mat[0], mat[1]);  // src: GUESS (low) (transpose temp)
                __m128 unpackHigh = _mm_unpackhi_ps(mat[0], mat[1]);  // src: GUESS (low) (transpose temp)
                __m128 columnTwo = _mm_shuffle_ps(unpackHigh, mat[2], 0xE4);  // src: GUESS (low) (basis column 2)
                __m128 columnZero = _mm_movelh_ps(unpackLow, mat[2]);  // src: GUESS (low) (basis column 0)
                __m128 columnOne = _mm_shuffle_ps(_mm_movehl_ps(columnZero, unpackLow), mat[2], 0xD4);  // src: GUESS (low) (basis column 1)

                __m128 xform = _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(groundNormal, groundNormal, 0x55), columnOne),
                        _mm_mul_ps(_mm_shuffle_ps(groundNormal, groundNormal, 0x00), columnZero)),
                    _mm_mul_ps(_mm_shuffle_ps(groundNormal, groundNormal, 0xAA), columnTwo));

                unsigned int flags = ctrl->flags;  // src: GUESS (medium) (controller flags)
                float lerpFactor = kFloat_0p3;  // src: GUESS (low) (slope smoothing factor)
                float minAng = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(maxAng), kMask_AllS_copy3));  // src: GUESS (low) (min slope angle)

                if (((flags >> 26) & 1) != 0) {
                    float valX = _mm_cvtss_f32(_mm_shuffle_ps(xform, xform, 0x00)) * kFloat_Neg1;  // src: GUESS (low) (slope x)
                    float clampedX = (valX > maxAng) ? maxAng : _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(minAng), _mm_set_ss(valX)));  // src: GUESS (low) (clamped slope x)
                    float curX = ctrl->rollAngle;  // src: GUESS (low) (current slope x)
                    ctrl->rollAngle = (clampedX - curX) * lerpFactor + curX;
                }
                if (((flags >> 25) & 1) != 0) {
                    float valY = _mm_cvtss_f32(_mm_shuffle_ps(xform, xform, 0x55));  // src: GUESS (low) (slope y)
                    float clampedY = (valY > maxAng) ? maxAng : _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(minAng), _mm_set_ss(valY)));  // src: GUESS (low) (clamped slope y)
                    float curY = ctrl->pitchAngle;  // src: GUESS (low) (current slope y)
                    ctrl->pitchAngle = (clampedY - curY) * lerpFactor + curY;
                }

                float negRot = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(this->data.angle.z), kMask_AllS_copy3));  // src: GUESS (low) (negated yaw)
                alignas(16) float quat[4];  // src: GUESS (low) (rotation quaternion; hkQuaternion, 16-byte aligned as in retail)
                hkQuaternion_setAxisAngle(quat, &bhkCharacterController_UpVecSC, negRot);
                bhkCharacterController_ApplyRotation(ctrl, quat);
                zVal = pos[2];
            }

            float scale = kFloat_0p0142875;  // src: GUESS (medium) (havok unit scale)
            float scaledPos[4];  // src: GUESS (medium) (scaled havok position)
            scaledPos[0] = pos[0] * scale;
            scaledPos[1] = pos[1] * scale;
            scaledPos[2] = zVal * scale;
            scaledPos[3] = 0.0f;

            // vslot 0x18 = bhkCharacterController::SetPositionImpl(pos, applyCenterOffset, forceWarp): retail
            // passes r8b = r9b = 1 (the rigid-body controller reads r9b)
            ((void (*)(char*, float*, unsigned int, bool))(*(bhkCharacterController_vtbl**)ctrl)->SetPositionImpl)((char*)ctrl, scaledPos, true, true);

            if (hkpCharacterContext_getState((char*)&ctrl->context) == 2) {
                ctrl->context.unk20 = 0;
            }

            float diffZ = pos[2] - startPos[2];  // src: GUESS (medium) (position delta z)
            float diffY = pos[1] - startPos[1];  // src: GUESS (medium) (position delta y)
            float diffX = pos[0] - startPos[0];  // src: GUESS (medium) (position delta x)
            ctrl->outVelocity.unk00 = diffX * scale;
            ctrl->outVelocity.unk04 = diffY * scale;
            ctrl->outVelocity.unk08 = diffZ * scale;
            ctrl->outVelocity.unk0C = 0;

            Struct_1406be2f0_rb* rb = (Struct_1406be2f0_rb*)((char* (*)(char*))(*(bhkCharacterController_vtbl**)ctrl)->GetBodyImpl)((char*)ctrl);  // src: GUESS (low) (rigid body)
            if (rb) {
                bhkRefObject* rigidBodyRef = (bhkRefObject*)rb->rigidBodyRef;  // src: GUESS (low) (rigid body world)
                if (rigidBodyRef) {
                    Struct_1406be2f0_v42* bodyRecord = (Struct_1406be2f0_v42*)*(char**)&rigidBodyRef->referencedObject;  // src: GUESS (low) (world child)
                    Struct_1406be2f0_v43* bodyDetail = (Struct_1406be2f0_v43*)(bodyRecord ? (char*)&bodyRecord->collidable : nullptr);  // src: GUESS (low) (child body)
                    unsigned int collisionFilter = (bodyRecord && bodyDetail) ? bodyDetail->filterInfo : 0;  // src: GUESS (low) (collision flags)
                    if ((collisionFilter & 0x7F) != 0x1E) {
                        bhkWorldObject_SetCollisionFilter(rigidBodyRef, collisionFilter);
                    } else if (((collisionFilter >> 15) & 1) == 0) {
                        collisionFilter |= 0x8000u;
                        bhkWorldObject_SetCollisionFilter(rigidBodyRef, collisionFilter);
                    }
                }

                Struct_1406be2f0_rbx20* rbx20 = (Struct_1406be2f0_rbx20*)&rb->collidable;  // src: GUESS (low) (rigid body sub-object)
                if (rbx20->type == 1 && ((char*)rbx20 + rbx20->ownerOffset) != nullptr) {
                    bhkWorldObject* listenerBody = (bhkWorldObject*)((Struct_1406be2f0_ctrl*)ctrl)->rigidBody;  // src: GUESS (low) (controller sub-object)
                    ahkpCharacterRigidBody* bodyListener = (ahkpCharacterRigidBody*)listenerBody->referencedObject;  // src: GUESS (low) (sub-object child)
                    if (bodyListener && bodyListener->listener != nullptr) {
                        Struct_1406be2f0_v46* worldRecord = (Struct_1406be2f0_v46*)listenerBody->GetWorld1();  // src: GUESS (low) (lock owner)
                        char* navLock = worldRecord ? (char*)worldRecord->worldLock : nullptr;  // src: GUESS (low) (lock object)
                        {
                            LockGuard lock(navLock);
                            if (bodyListener->listener != nullptr) {
                                hkpCharacterRigidBody_dtor_988c0((char*)bodyListener);
                            }
                        }
                    }
                    sub_1406bcea0(g_NavmeshMovementPostPhysicsListener, ctrl);
                    result = 3;
                } else {
                    float outPos[4];  // src: GUESS (medium) (output position)
                    outPos[0] = pos[0];
                    outPos[1] = pos[1];
                    outPos[2] = pos[2];
                    BSTEventSource_bhkCharacterMoveFinishEvent_SendEvent(&ctrl->sinks, outPos);
                    result = 0;
                }
            }
        }
    }
    return result;
}

// sub_14075db50  name: Actor::StopFlight  // src: GUESS (confidence: medium) (resolves mount via Actor::GetMount, then dispatches a mount-holder event with int flag)
// sub_14075db50 -- resolve a ref via sub_1406d32c0; if its +0xf8 holder is set, prep it, call the
// vtable +0x278 hook and dispatch sub_1406f45c0(holder, ref, 4, arg, global, 0,0,0,0,0).
void Actor::StopFlight_14075db50(int flag /* src: GUESS (low) */) {
    SKD_FN(14075db50);
    Ref20 ref;  // src: GUESS (medium)
    ref.p = 0;
    // Only act when the actor is mounted and a mount ref resolves.
    if (Actor_IsOnFlyingMount(this) && this->GetMount(&ref.p)) {
        AIProcess* holder = (AIProcess*)((Struct_14075db50_p*)ref.p)->currentProcess;  // src: GUESS (medium)
        if (holder) {
            holder->ClearQueueofGreetings();
            (*(void (**)(void*))(*(char**)ref.p + 0x278))(ref.p);
            AIProcess_ProcessGreet_f45c0(holder, (Actor*)ref.p, 4, flag, (TESForm*)g_pPlayer, 0, false, false, false, false);
        }
    }
}
