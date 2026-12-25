// MovementPlannerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerArbiter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementPlannerArbiter.cpp.
#include "types/MovementControllerNPC.h"
#include "types/MovementArbitrationVectorAdd.h"
#include "types/MovementArbitrationMaxWeightPoint.h"
#include "types/MovementArbitrationMaxWeightParameters.h"
#include <intrin.h>
#include "types/MovementPlannerArbiter.h"
#include "global_names.h"  // global names
struct MovementArbiter;
extern "C" char DAT_141ac71f8[];
extern "C" char DAT_141ac7290[];
extern "C" char DAT_141ac71b8[];
extern "C" char DAT_143351000[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void MovementArbiter_dtor(MovementArbiter* a);  // 141220890

// sub_1412248c0  name: MovementPlannerArbiter::~MovementPlannerArbiter  // src: EXE (RTTI MovementPlannerArbiter; destructor stores vtbl_141ac71f8)
void MovementPlannerArbiter::Destruct() {
    SKD_FN(1412248c0);
    (*(void**)this) = MovementPlannerArbiter_vftable;
    (*(void**)((char*)(this) + 0x18)) = MovementPlannerArbiter_vftable_IMovementPlannerSetArbitration;
    // controller is released first, then the three refcounted members
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (low)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementPlannerSetArbitration_TypeString);
        this->registerInterface = 0;
    }
    // refcount at +8: the release that drops it to zero destroys the object (vslot 0, flag 1)
    MovementArbitrationMaxWeightParameters* maxWeightParams = this->movementArbitrationMaxWeightParameters;  // src: GUESS (low)
    if (maxWeightParams && _InterlockedExchangeAdd((volatile long*)&maxWeightParams->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(MovementArbitrationMaxWeightParameters_vtbl**)(maxWeightParams))->vf0)(maxWeightParams, 1);
    MovementArbitrationMaxWeightPoint* maxWeightPoint = this->movementArbitrationMaxWeightPoint;  // src: GUESS (low)
    if (maxWeightPoint && _InterlockedExchangeAdd((volatile long*)&maxWeightPoint->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(MovementArbitrationMaxWeightPoint_vtbl**)(maxWeightPoint))->vf0)(maxWeightPoint, 1);
    MovementArbitrationVectorAdd* vectorAdd = this->movementArbitrationVectorAdd;  // src: GUESS (low)
    if (vectorAdd && _InterlockedExchangeAdd((volatile long*)&vectorAdd->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(MovementArbitrationVectorAdd_vtbl**)(vectorAdd))->vf0)(vectorAdd, 1);
    if (*(void**)&this->agentsA) {
        BSTArrayHeapAllocator_Deallocate(&this->agentsA);
        this->agentsA.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->agentsA.size);
    }
    BSTArrayHeapAllocator_dtor(&this->agentsA);
    (*(void**)((char*)(this) + 0x18)) = IMovementPlannerSetArbitration_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)((char*)(this) + 0x18)));
    MovementArbiter_dtor(this);
}
