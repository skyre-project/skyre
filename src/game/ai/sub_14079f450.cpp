// name: MovementAgent::MovementAgent  // src: GUESS (confidence: low) (initializes self's sub-arrays and callbacks, returns self; likely a constructor-style setup)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the pathing stream state block at self: sub-arrays, buffer writers and callback registrations; returns self.
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/MovementHandlerArbiter.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14079f450_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079f450_s {
    unsigned char _pad_0[0x108];
    unsigned char arbiterCount[0x8];          // 108  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int agentCapacity;                         // 110  src: GUESS (low)
    unsigned char _pad_114[0x404];
    unsigned char agentCount[0x8];          // 518  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pathAgentTypes[0x100];        // 520  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char avoiderArbiterList[0x8];          // 620  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char actorStateArbiterList[0x8];          // 628  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pathFollowerArbiterList[0x8];          // 630  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char sprintArbiterList[0x8];          // 638  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14079f450_s) == 0x640, "Struct_14079f450_s layout");
}

// Opaque_14079beb0_ifaceA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079beb0_ifaceA;

// Opaque_14079beb0_ifaceB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079beb0_ifaceB;

// Opaque_14079f450_v62: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079f450_v62;

struct IAllocatorFunctor;

struct Blk {
    void* f0;
    void* f1;
    void* f2;
    int f3;
};
struct Arr {
    int cap;
    long long buf[3];
    int n;
    int rest[13];
};

extern "C" char DAT_1418de258[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_14192fac8[];
extern "C" char DAT_14192f2f8[];
extern "C" char DAT_143350a10[];
extern "C" char DAT_14192fa38[];
extern "C" void* DAT_14192fae8;
extern "C" long long DAT_143242358;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* AngleController_GetSingleton(void);  // 14122af40
extern "C" void* MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(void);  // 1407a5b20
extern "C" void BSPathingStreamSimpleBufferWrite_DoWrite_eba00(void* self, unsigned n);  // 1411eba00
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" void* MovementStateFollowPath_GetStateName(void);  // 1412340c0
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void BSTArray_Add_a2010(void* self, Blk* k);  // 1407a2010
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton(void);  // 141223840
extern "C" void MovementControllerActiveSetDescription_AddArbiter(void* self, void* a, void* b, void* c);  // 1407a1660
extern "C" void* MovementTweenerArbiter_GetSingleton(void);  // 141230c40
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" void BSTArray_Add_a20d0(void* self, Blk* k);  // 1407a20d0
extern "C" void MovementControllerActiveSetDescription_AddAgent(void* self, void* a, void* b, void* c);  // 1407a15e0
extern "C" void* MovementAgentActorState_GetStateName(void);  // 1411ca860
extern "C" void* GetActorAvoiderSingleton(void);  // 14121dc80
extern "C" void* MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName(void);  // 141227650
extern "C" void* MovementPathManagerAgentAvoidBox_GetSingleton(void);  // 14122f680
extern "C" void* MovementStateTweener_GetUntweenedStateName(void);  // 141233270
extern "C" void* MovementTweenerAgentAnimationDriven_GetAgentType_aad00(void);  // 1407aad00
extern "C" void* MovementPlannerAgentWarp_GetAgentType_a9340(void);  // 1407a9340

namespace {
__forceinline void rel(void* p) { BSFixedString_Release((clib::BSFixedString*)p); }
__forceinline void relAll(Blk* k) {
    rel(&k->f1);
    rel(&k->f0);
}

__forceinline void arrAppend(Arr* arr, Blk* t, void* val) {
    t->f0 = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_24_vftable;
    t->f1 = &arr->cap;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->n, (IAllocatorFunctor*)t, (unsigned)arr->cap & 0x7FFFFFFFu, 8);
    t->f0 = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu) {
        void** base = (arr->cap >= 0) ? (void**)arr->buf[0] : (void**)arr->buf;
        BSFixedString_ctor_b1040(&base[idx], (void* const*)val);
    }
}

__forceinline void emitStr(void* self, Blk* k, void* v, void* u, unsigned tail) {
    k->f0 = BSPathingStreamSimpleBufferWrite_vftable;
    BSFixedString_ctor_b1040(&k->f0, (void* const*)v);
    (void)u;
    (void)tail;
    (void)self;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int* sub_14079f450(int* self /* src: GUESS (medium) */) {
    Struct_14079f450_s* s = (Struct_14079f450_s*)self;  // src: GUESS (medium) - byte view of the state block
    Arr arr;
    Blk b;
    Blk c;

    *self = 0x80000000;
    BSTArrayBase_ctor((char*)&s->arbiterCount);
    s->agentCapacity = 0x80000000;
    BSTArrayBase_ctor((char*)&s->agentCount);
    g_Main_Shutdown_ptr_5 = ((&s->pathAgentTypes) == nullptr) ? 0 : (long long)self;

    arr.cap = 0x80000000;
    BSTArrayBase_ctor((char*)&arr.n);
    void* agentType = MovementAgentPathFollowerStandard::GetAgentType_1411cd050();
    arrAppend(&arr, &b, agentType);
    void* angleController = AngleController_GetSingleton();
    arrAppend(&arr, &b, angleController);
    void* sprintAgent = MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20();
    arrAppend(&arr, &b, sprintAgent);

    b.f0 = BSPathingStreamSimpleBufferWrite_vftable;
    b.f1 = &s->pathAgentTypes;
    b.f2 = &s->pathAgentTypes;
    b.f3 = 0x100;
    unsigned arrCount = arr.n;
    BSPathingStreamSimpleBufferWrite_DoWrite_eba00(&b, arrCount);
    if (arrCount) {
        unsigned i = 0;
        do {
            void** base = (arr.cap >= 0) ? (void**)arr.buf[0] : (void**)arr.buf;
            ((void (*)(void*, void*))((const BSPathingStreamSimpleBufferWrite_vtbl*)b.f0)->DoWrite)(&b, &base[i++]);
            --arrCount;
        } while (arrCount);
    }

    b.f0 = BSPathingStreamSimpleBufferWrite_vftable;
    b.f1 = &s->avoiderArbiterList;
    b.f2 = &s->avoiderArbiterList;
    b.f3 = 8;
    BSPathingStreamSimpleBufferWrite_DoWrite_eba00(&b, 1);

    c.f0 = BSPathingStreamSimpleBufferWrite_vftable;
    c.f1 = &s->actorStateArbiterList;
    c.f2 = &s->actorStateArbiterList;
    c.f3 = 8;
    BSPathingStreamSimpleBufferWrite_DoWrite_eba00(&c, 1);
    ((void (*)(void*, bool))(*(const BSPathingStreamWrite_vtbl**)&c)->DoWrite_A)(&c, true);  // class: RECORDED (receiver seen in the original game)

    b.f0 = BSPathingStreamSimpleBufferWrite_vftable;
    b.f1 = &s->pathFollowerArbiterList;
    b.f2 = &s->pathFollowerArbiterList;
    b.f3 = 8;
    BSPathingStreamSimpleBufferWrite_DoWrite_eba00(&b, 1);
    b.f0 = BSPathingStreamSimpleBufferWrite_vftable;
    b.f1 = &s->sprintArbiterList;
    b.f2 = &s->sprintArbiterList;
    b.f3 = 8;
    BSPathingStreamSimpleBufferWrite_DoWrite_eba00(&b, 1);

    Opaque_14079beb0_ifaceA* staticName = (Opaque_14079beb0_ifaceA*)MovementPathManagerArbiter_GetStaticName();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)staticName);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a2010(self, &b);
    rel(&b.f1);
    rel(&b);

    void* stateName = MovementStateFollowPath_GetStateName();
    Opaque_14079beb0_ifaceB* movementPlannerArbiter = (Opaque_14079beb0_ifaceB*)MovementPlannerArbiter_GetSingleton();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)movementPlannerArbiter);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)stateName);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a2010(self, &b);
    rel(&b.f1);
    rel(&b);

    void* followName = MovementStateFollowPath_GetStateName();
    MovementHandlerArbiter* movementHandlerArbiter = MovementHandlerArbiter_GetSingleton();
    MovementControllerActiveSetDescription_AddArbiter(self, movementHandlerArbiter, followName, &s->pathAgentTypes);

    void* movementTweenerArbiter = MovementTweenerArbiter_GetSingleton();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)movementTweenerArbiter);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a2010(self, &b);
    rel(&b.f1);
    rel(&b);

    void* name = MovementPostUpdateArbiter_GetArbiterType_1b970();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)name);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a2010(self, &b);
    rel(&b.f1);
    rel(&b);

    void* sprintAgentName = MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)sprintAgentName);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = &s->sprintArbiterList;
    b.f3 = 8;
    BSTArray_Add_a20d0(&s->agentCapacity, &b);
    rel(&b.f1);
    rel(&b);

    void* pathStateName = MovementStateFollowPath_GetStateName();
    void* pathAgentType = MovementAgentPathFollowerStandard::GetAgentType_1411cd050();
    MovementControllerActiveSetDescription_AddAgent(self, pathAgentType, pathStateName, &s->pathFollowerArbiterList);

    void* followPathState = MovementStateFollowPath_GetStateName();
    void* actorStateAgent = MovementAgentActorState_GetStateName();
    MovementControllerActiveSetDescription_AddAgent(self, actorStateAgent, followPathState, &s->actorStateArbiterList);

    void* actorAvoiderSingleton = GetActorAvoiderSingleton();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)actorAvoiderSingleton);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = &s->avoiderArbiterList;
    b.f3 = 8;
    BSTArray_Add_a20d0(&s->agentCapacity, &b);
    rel(&b.f1);
    rel(&b);

    void* loadedAreaName = MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)loadedAreaName);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a20d0(&s->agentCapacity, &b);
    rel(&b.f1);
    rel(&b);

    void* agentAvoidBox = MovementPathManagerAgentAvoidBox_GetSingleton();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)agentAvoidBox);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a20d0(&s->agentCapacity, &b);
    rel(&b.f1);
    rel(&b);

    void* angleState = MovementStateFollowPath_GetStateName();
    void* angleAgent = AngleController_GetSingleton();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)angleAgent);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)angleState);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a20d0(&s->agentCapacity, &b);
    rel(&b.f1);
    rel(&b);

    void* animState = MovementStateFollowPath_GetStateName();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)animState);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a20d0(&s->agentCapacity, &b);
    rel(&b.f1);
    rel(&b);

    void* untweenedStateName = MovementStateTweener_GetUntweenedStateName();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)untweenedStateName);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a20d0(&s->agentCapacity, &b);
    rel(&b.f1);
    rel(&b);

    void* animationAgent = MovementTweenerAgentAnimationDriven_GetAgentType_aad00();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)animationAgent);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a20d0(&s->agentCapacity, &b);
    rel(&b.f1);
    rel(&b);

    Opaque_14079f450_v62* warpAgent = (Opaque_14079f450_v62*)MovementPlannerAgentWarp_GetAgentType_a9340();
    BSFixedString_ctor_b1040((void**)&b, (void* const*)warpAgent);
    BSFixedString_ctor_b1040(&b.f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b.f2 = str_Empty_6;
    b.f3 = 4;
    BSTArray_Add_a20d0(&s->agentCapacity, &b);
    rel(&b.f1);
    rel(&b);

    c.f0 = BSPathingStreamWrite_vftable;
    if (arr.cap < 0) {
        void** p = (void**)arr.buf;
        unsigned cnt = arr.n;
        if (cnt) {
            do {
                rel(p++);
                --cnt;
            } while (cnt);
        }
    } else {
        void** p = (void**)arr.buf[0];
        if (p) {
            unsigned cnt = arr.n;
            if (cnt) {
                do {
                    rel(p++);
                    --cnt;
                } while (cnt);
            }
        }
    }
    BSTSmallArrayHeapAllocatorCore_Deallocate(&arr.cap);
    arr.n = 0;
    BSTArrayBase_dtor_e0ca0();
    return self;
}
