// name: CombatPath::BuildRequest  // src: LE_MAP (?BuildRequest@CombatPath@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408da190 -- build and attach a combat movement controller for an actor.
//   Resolve the actor handle (sub_14018ff80), fetch the controller (vf[0x58],
//   addref), seed its target (sub_1404d71a0/sub_1411b6ae0), set speed (half for
//   normal movement type) / rotation / behaviour flags (+0x1a) from the actor's
//   movement data, cap (FLT_MAX), and—unless already path-following—allocate a
//   path job (sub_1404e2480) and hand it off (sub_1411cbe20). Then start it
//   (vf[0x38]/vf[0x40]) and register (sub_140563690). Interlocked refcounts
//   throughout. -2 EH frame.
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/CombatPath.h"
#include "types/PathingLockData.h"
#include <intrin.h>

namespace {
// Struct_1408da190_unk1F8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408da190_unk1F8 {
    unsigned char _pad_0[0x108];
    unsigned int flags;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408da190_unk1F8) == 0x10C, "Struct_1408da190_unk1F8 layout");
}

namespace {
// Struct_1408da190_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408da190_actor {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x94];
    long long combatController;  // 160  src: GUESS (low) (field of Actor)
    unsigned char _pad_168[0x90];
    long long race;  // 1F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1408da190_actor) == 0x200, "Struct_1408da190_actor layout");
}

namespace {
// Struct_1408da190_actorRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408da190_actorRef {
    unsigned char _pad_0[0x20];
    long long unk20;                    // 20
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408da190_actorRef) == 0x30, "Struct_1408da190_actorRef layout");
}

namespace {
// Struct_1408da190_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408da190_controller {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408da190_controller) == 0xC, "Struct_1408da190_controller layout");
}

namespace {
// Struct_1408da190_jobRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408da190_jobRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408da190_jobRef) == 0xC, "Struct_1408da190_jobRef layout");
}

// Opaque_1408da190_param_2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_2;

// Opaque_1408da190_param_3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_3;

// Opaque_1408da190_param_4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_4;

namespace {
// Struct_1408da190_ctl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408da190_ctl {
    long long unk00;  // 00
    unsigned char _pad_8[0x7B];
    unsigned char optionFlags;  // 83  src: GUESS (low)
    unsigned char _pad_84[0x8];
    float capacity;  // 8C  src: GUESS (low)
    unsigned char _pad_90[0x2A];
    unsigned short modeFlags;  // BA  src: GUESS (low)
    unsigned char _pad_BC[0x4];
    float speed;                        // C0  src: GUESS (low)
    float actorHeight;                        // C4  src: GUESS (medium)
    unsigned char _pad_C8[0x8];
    unsigned int capabilityFlags;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x2C];
    unsigned int actorHandle;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(Struct_1408da190_ctl) == 0x108, "Struct_1408da190_ctl layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, long long*, ...);  // 14018ff80
extern "C" long long Pathing_MakePathingLocation_d71a0(long long, void*, long long);  // 1404d71a0
extern "C" void BSPathingLocation_assign(void*, long long);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" float Actor_GetActorWidthOrRefDiameter(long long);  // 140685970
extern "C" float Actor_GetFlightRadius(long long);  // 140685930
extern "C" float Actor_GetHeight(long long);  // 140685a30
extern "C" char sub_140673b20(long long);
extern "C" char Actor_FightsInWater(long long);  // 140673b60
extern "C" char Actor_DoesFly(long long);  // 140673b40
extern "C" void BSPathingRequest_SetActorAvoidanceParametersAllActors(void*);  // 1411cbeb0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" float Actor_GetBoundRadius(long long);  // 140685900
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" PathingLockData* PathingLockData_ctor_e2480(PathingLockData*, void*, int);  // 1404e2480
extern "C" void BSPathingRequest_SetActorLockData(void*, void*);  // 1411cbe20
extern "C" char CombatController_SetupPathingRequest(long long, void*);  // 140563690
extern "C" long long DAT_1431df208;
extern "C" long long DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
typedef long long (*VfGet)(long long*);
typedef void (*VfVoid)(long long*);
typedef void (*VfDtor)(void*, int);
typedef void (*VfRel)(void*);
}

extern "C" void sub_1408da190(CombatPath* self /* src: GUESS (medium) */, Opaque_1408da190_param_2* param_2, Opaque_1408da190_param_3* resolveFlags /* src: GUESS (medium) */, Opaque_1408da190_param_4* resolveContext /* src: GUESS (medium) */) {
    PathingLockData* pathJob = 0;  // src: GUESS (medium)
    Struct_1408da190_actorRef* actorRef = 0;  // src: GUESS (medium) -- smart-pointer result of the handle lookup
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80((long long*)self + 2, (long long*)&actorRef, (void*)resolveFlags, (void*)resolveContext);
    Struct_1408da190_actor* actor = (Struct_1408da190_actor*)actorRef;  // src: GUESS (medium)
    if (actorRef == 0)
        return;

    Struct_1408da190_controller* controller = (Struct_1408da190_controller*)((long long (*)(long long*))(*(const CombatPath_vtbl**)self)->CreateRequest)((long long*)self);  // src: GUESS (medium)
    if (controller != 0) {
        _InterlockedIncrement((long*)&controller->refCount);
        actor = (Struct_1408da190_actor*)actorRef;
    }
    char targetBuf[64];  // src: GUESS (low)
    long long target = Pathing_MakePathingLocation_d71a0(Pathing_pInstance, targetBuf, (long long)actor);  // src: GUESS (low)
    BSPathingLocation_assign((long long*)controller + 2, target);
    BSPathingLocation_dtor_b6ab0(targetBuf);

    Struct_1408da190_ctl* ctl = (Struct_1408da190_ctl*)controller;  // src: GUESS (medium) -- same object, byte-offset view
    unsigned mt = actor->stateFlags & 0x1c0000;  // src: GUESS (medium) -- movement type bits
    float speed;  // src: GUESS (medium)
    if (mt == 0 || mt == 0x140000)
        speed = Actor_GetActorWidthOrRefDiameter((long long)actor) * 0.5f;
    else
        speed = Actor_GetFlightRadius((long long)actor);
    ctl->speed = speed;
    ctl->actorHeight = Actor_GetHeight((long long)actor);
    ctl->capabilityFlags =
        ((unsigned char)~(unsigned char)(((Struct_1408da190_unk1F8*)actor->race)->flags >> 0x14) & 1) * 4 + 8 |
        ctl->capabilityFlags & 0xfffffff3;
    if (sub_140673b20((long long)actor) == '\0')
        ctl->capabilityFlags = ctl->capabilityFlags & 0xffffffef;
    else
        ctl->capabilityFlags = ctl->capabilityFlags | 0x10;
    if (Actor_FightsInWater((long long)actor) == '\0')
        ctl->capabilityFlags = ctl->capabilityFlags & 0xffffffdf;
    else
        ctl->capabilityFlags = ctl->capabilityFlags | 0x20;
    if (Actor_DoesFly((long long)actor) == '\0')
        ctl->capabilityFlags = ctl->capabilityFlags & 0xffffffbf;
    else
        ctl->capabilityFlags = ctl->capabilityFlags | 0x40;
    ctl->modeFlags = ctl->modeFlags & 0xfffe;
    BSPathingRequest_SetActorAvoidanceParametersAllActors(controller);
    ctl->capabilityFlags = ctl->capabilityFlags & 0xfffffbff;
    ctl->optionFlags = ctl->optionFlags & 0xfd | 1;
    float cap = Actor_GetBoundRadius((long long)actor);  // src: GUESS (medium) -- speed cap
    if (cap <= 0.0f) {
        unsigned capBits = 0x7f7fffff;  // src: GUESS (high) -- FLT_MAX bit pattern
        cap = *(float*)&capBits;
    }
    ctl->capacity = cap;
    ctl->actorHandle = (unsigned)(int)*(long long*)&self->actor;

    if (((unsigned char)ctl->capabilityFlags & 0xc) != 8) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)&MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PathingLockData* jobMem = (PathingLockData*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium) -- raw job allocation
        if (jobMem != nullptr) {
            unsigned jobArg = (unsigned)(int)*(long long*)&self->actor;  // src: GUESS (medium)
            pathJob = PathingLockData_ctor_e2480(jobMem, &jobArg, 1);
        }
        if (pathJob != 0) {
            _InterlockedIncrement((long*)&pathJob->_refCount);
            _InterlockedIncrement((long*)&pathJob->_refCount);
            actor = (Struct_1408da190_actor*)actorRef;
        }
        Struct_1408da190_jobRef* jobRef = (Struct_1408da190_jobRef*)pathJob;  // src: GUESS (medium) -- handoff slot
        BSPathingRequest_SetActorLockData(controller, &jobRef);
        if (jobRef != 0) {
            int old = _InterlockedExchangeAdd((long*)&jobRef->refCount, -1);  // src: GUESS (high) -- refcount result
            actor = (Struct_1408da190_actor*)actorRef;
            if (old == 1) {
                ((PolymorphicObject*)jobRef)->DeletingDtor(1);
                actor = (Struct_1408da190_actor*)actorRef;
            }
        }
        if (pathJob != 0) {
            int old = _InterlockedExchangeAdd((long*)&pathJob->_refCount, -1);  // src: GUESS (high) -- refcount result
            actor = (Struct_1408da190_actor*)actorRef;
            if (old == 1) {
                ((PolymorphicObject*)pathJob)->DeletingDtor(1);
                actor = (Struct_1408da190_actor*)actorRef;
            }
        }
    }
    self->SetupDestination();
    self->SetupRequest();
    if (actor->combatController != 0 &&
        CombatController_SetupPathingRequest(actor->combatController, controller) == '\0')
        self->state = 5;
    {
        int old = _InterlockedExchangeAdd((long*)&controller->refCount, -1);  // src: GUESS (high) -- refcount result
        if (old == 1)
            ((PolymorphicObject*)controller)->DeletingDtor(1);
    }
    if (actorRef != 0) {
        int old = _InterlockedExchangeAdd((long*)&actorRef->refCount, -1);  // src: GUESS (high) -- refcount result
        if (((unsigned)(old - 1) & 0x3ff) == 0)
            ((NiRefObject*)&actorRef->unk20)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
