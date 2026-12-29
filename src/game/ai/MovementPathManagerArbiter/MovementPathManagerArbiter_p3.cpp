// MovementPathManagerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathManagerArbiter.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MovementPathManagerArbiter.cpp.
#include "engine_slots.h"
#include "types/IMovementPathManagerAgent.h"
#include "types/IMovementSetPathFollowing.h"
#include "types/IMovementPlannerSetArbitration.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/Struct_140650a90.h"
#include "types/PathingRequest.h"
#include "types/MovementPathManagerArbiter.h"
#include <stdint.h>
#include <intrin.h>
#include "types/MovementControllerNPC.h"
#include "types/IMovementState.h"
#include "global_names.h"  // global names
struct MovementControllerAI;
namespace {
struct Rec {
    char data[0x30];
    __forceinline Rec();
    __forceinline ~Rec();
};

extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
// sub_1411d50c0 = MovementPathManagerArbiter::ClearPath
extern "C" void MovementPathManagerArbiter_ClearPath(MovementPathManagerArbiter* self /* src: GUESS (medium) */, char force /* src: GUESS (low) */);  // 1411d50c0
// sub_1411d6320 = MovementPathManagerArbiter::GetHeadingDelta
extern "C" float MovementPathManagerArbiter_GetHeadingDelta(void* self /* src: GUESS (medium) */);  // 1411d6320
// sub_1411d7300 = PathingTaskData::Clear
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self /* src: GUESS (medium) */);  // 1411d7300
// sub_1411f30e0 = BSScript::Internal::VirtualMachine::QueueVariableAssign
extern "C" bool BSPathManager_BuildPath(void* self /* src: GUESS (low) */, void* src /* src: GUESS (low) */, void* dst /* src: GUESS (low) */, bool immediate /* src: GUESS (low) */);  // 1411f30e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" char DAT_143350948[];
extern "C" char DAT_143351000[];

__forceinline Rec::Rec() {
    BSPathingLocation_ctor_b65c0(this);
}

__forceinline Rec::~Rec() {
    BSPathingLocation_dtor_b6ab0(this);
}

}

// sub_1411d4c30  name: MovementPathManagerArbiter::ProcessAgentResult  // src: FO4_PDB (order: between 1411d4a80 and 1411d4f60; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 451, here 534)
// sub_1411d4c30: movement path manager arbiter state transition handler
void MovementPathManagerArbiter::ProcessAgentResult(int action /* src: GUESS (medium) */, bool* handled /* src: GUESS (medium) */) {
    SKD_FN(1411d4c30);
    *handled = false;
    switch (action) {
    case 0:
        break;
    case 1: {
        MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
        void* obj = ((IMovementControllerRegisterInterface*)controller)->GetInterface_3(IMovementSetPathFollowing_TypeString);
        if (obj) {
            ((int (*)(void*, int))(*(const IMovementSetPathFollowing_vtbl**)obj)->StopMoving)(obj, 1);
        }
        break;
    }
    case 2: {
        MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
        void* obj = ((IMovementControllerRegisterInterface*)controller)->GetInterface_3(IMovementPlannerSetArbitration_TypeString);
        if (obj) {
            ((IMovementPlannerSetArbitration*)obj)->DoNotArbitrateNextFrame();
        }
        break;
    }
    case 3: {
        MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
        void* obj = ((IMovementControllerRegisterInterface*)controller)->GetInterface_3(IMovementSetPathFollowing_TypeString);
        if (!obj || ((int (*)(void*, int))(*(const IMovementSetPathFollowing_vtbl**)obj)->StopMoving)(obj, 1) != 1) {
            if ((int)this->state != 1) {
                // release the previous ref-counted holder before rebuilding path state
                volatile long* refCount = (volatile long*)this->path;  // src: GUESS (medium)
                unsigned int i = 0;
                if (refCount) {
                    this->path = nullptr;
                    if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                        BSPathingSolution_dtor((MovementControllerAI*)refCount);
                        operator_delete_sized((void*)refCount, 0xB0);
                    }
                }
                Rec rec;
                IMovementState* mover = this->movementState;  // src: GUESS (medium)
                ((void (*)(void*, Rec*))(*(IMovementState_vtbl**)mover)->DoGetPathingLocation)(mover, &rec);
                BSPathingLocation_assign(&((PathingRequest*)this->request)->start, &rec);
                PathingRequest* pathState = this->request;  // src: GUESS (medium)
                pathState->start.tangent = MovementPathManagerArbiter_GetHeadingDelta(this->movementState);
                pathState->start.location.clientData = true;
                PathingRequest* pathStateCopy = this->request;  // src: GUESS (low)
                unsigned int stateFlags = pathStateCopy->actorAttributes.data;  // src: GUESS (low)
                if (!((unsigned char)(stateFlags >> 9) & 1) && this->agentsA.size > 0) {
                    do {
                        void* subItem = ((void**)(*(void**)&this->agentsA))[i];  // src: GUESS (low)
                        ((void (*)(void*, char**))(*(IMovementPathManagerAgent_vtbl**)subItem)->AddRestrictionsForRepath)(subItem, (char**)&this->request);
                        ++i;
                    } while (i < this->agentsA.size);
                }
                void** pathMgr = (void**)BSPathManager_GetSingleton();  // src: GUESS (low)
                if (BSPathManager_BuildPath(pathMgr, &this->request, &this->messageQueue, true)) {
                    this->state = 1;
                } else {
                    MovementPathManagerArbiter_ClearPath(this, 1);
                }
            }
        }
        break;
    }
    case 4: {
        MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
        void* obj = ((IMovementControllerRegisterInterface*)controller)->GetInterface_3(IMovementSetPathFollowing_TypeString);
        if (obj) {
            if (((int (*)(void*, int))(*(const IMovementSetPathFollowing_vtbl**)obj)->StopMoving)(obj, 0) == 2) {
                MovementPathManagerArbiter_ClearPath(this, 1);
                *handled = true;
            }
        }
        break;
    }
    default:
        break;
    }
}
