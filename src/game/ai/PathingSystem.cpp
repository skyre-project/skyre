// PathingSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingSystem.h
#include "types/PathingSystem.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MovementPlannerArbiter;
namespace {
}
namespace {
struct InitGuard {
    void* p;
    explicit InitGuard(void* v) : p(v) {}
    ~InitGuard() {}
};
}
extern "C" void* DAT_143230a20;
extern "C" void* MovementRegistry_Create(void*);
extern "C" unsigned int* InitMovementRegistry(void*);
extern "C" void* MovementAgent_ctor_9beb0(void*);
extern "C" char* MovementAgentPathFollower_ctor(void*);
extern "C" int* sub_14079c040(void*);
extern "C" unsigned int* MovementArbiter_ctor_9caa0(void*);
extern "C" int* sub_14079cfc0(void*);
extern "C" unsigned int* sub_14079d610(void*);
extern "C" unsigned int* MovementStreamManager_ctor(void*);
extern "C" unsigned int* MovementMessageRegistry_ctor(void*);
extern "C" int* PathingStreamState_ctor(void*);
extern "C" int* sub_14079e930(void*);
extern "C" int* sub_14079f450(void*);
extern "C" int* sub_14079fbf0(void*);
extern "C" unsigned int* MovementManager_ctor_a0090(void* self);
extern "C" MovementPlannerArbiter* MovementPlannerArbiter_ctor_a0490(MovementPlannerArbiter* self);
extern "C" int* sub_1407a0630(void*);
extern "C" unsigned int* MovementPathingTable_ctor(void*);
extern "C" int* sub_1407a0e20(void*);
extern "C" unsigned int* sub_14079eda0(void*);

// sub_140660020  name: PathingSystem::PathingSystem  // src: GUESS (confidence: medium) (constructs twenty subobjects in sequence, stores self to a global, returns self; callee is PathingSt)
// Constructs the 20 subsystem sub-objects of self in sequence, stores self to DAT_143230a20, returns self.
void* PathingSystem::Construct_140660020() {
    SKD_FN(140660020);
    PathingSystem* self /* src: GUESS (medium) */ = this;
    InitGuard g(((void*)self));  // src: GUESS (medium)
    g_MainInitializeAfterDataLoad_ptr_2 = self;
    MovementRegistry_Create(&self->unk08);
    InitMovementRegistry(&self->unk168);
    MovementAgent_ctor_9beb0(&self->unk2C8);
    MovementAgentPathFollower_ctor(&self->unk428);
    sub_14079c040(&self->unk588);
    MovementArbiter_ctor_9caa0(&self->unkBC8);
    sub_14079cfc0(&self->unk11E8);
    sub_14079d610(&self->unk1820);
    MovementStreamManager_ctor(&self->unk1E48);
    MovementMessageRegistry_ctor(&self->unk2468);
    PathingStreamState_ctor(&self->unk2A88);
    sub_14079e930(&self->unk30B0);
    sub_14079f450(&self->unk36D8);
    sub_14079fbf0(&self->unk3D18);
    MovementManager_ctor_a0090(&self->unk4340);
    MovementPlannerArbiter_ctor_a0490((MovementPlannerArbiter*)&self->unk4960);
    sub_1407a0630(&self->unk4E80);
    MovementPathingTable_ctor(&self->unk53A0);
    sub_1407a0e20(&self->unk59C8);
    sub_14079eda0(&self->unk5FE8);
    return self;
}
