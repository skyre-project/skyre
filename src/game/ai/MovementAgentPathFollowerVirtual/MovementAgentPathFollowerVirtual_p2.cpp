// MovementAgentPathFollowerVirtual: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentPathFollowerVirtual.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementAgentPathFollowerVirtual.cpp.
#include "types/PathingRequest.h"
#include "types/MovementControllerNPC.h"
#include <windows.h>
#include <intrin.h>
#include "types/MovementAgentPathFollowerVirtual.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac7ed0[];
extern "C" char DAT_141ac7f48[];
extern "C" char DAT_141ac7f70[];
extern "C" char DAT_141ac7fb0[];
extern "C" char DAT_141ac8060[];
extern "C" char DAT_141abe158[];
extern "C" char DAT_143350950[];
extern "C" char DAT_143350948[];
extern "C" void IMovementQueryPathFollowing_dtor(void** a);  // 1411cc5a0
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void IPipelineStageInterface_dtor(void** a);  // 141215fc0
extern "C" void MovementAgent_dtor_200c0(void** a);  // 1412200c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141229c80  name: MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual  // src: FO4_PDB (??1MovementAgentPathFollowerVirtual@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 3.7)
// sub_141229c80: MovementAgentPathFollowerVirtual teardown (vtable reset, release members, base dtor tail-call)
void MovementAgentPathFollowerVirtual::Destruct() {
    SKD_FN(141229c80);
    (*(void**)this) = MovementAgentPathFollowerVirtual_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementAgentPathFollowerVirtual_vftable_IMovementPlannerAgent;
    this->__vftable_IMovementPathManagerAgent_ = MovementAgentPathFollowerVirtual_vftable_IMovementPathManagerAgent;
    this->__vftable_IMovementQueryPathFollowing_ = MovementAgentPathFollowerVirtual_vftable_IMovementQueryPathFollowing;
    this->__vftable_IMovementSetPathFollowing_ = MovementAgentPathFollowerVirtual_vftable_IMovementSetPathFollowing;
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementQueryPathFollowing_TypeString);
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this->registerInterface))->UnregisterInterface)(this->registerInterface, IMovementSetPathFollowing_TypeString);
        this->registerInterface = 0;
    }
    volatile long* ownedObj = (volatile long*)this->path;  // src: GUESS (low)
    if (ownedObj && _InterlockedExchangeAdd(ownedObj, -1) == 1) {
        BSPathingSolution_dtor((char*)ownedObj);
        operator_delete_sized((void*)ownedObj, 0xb0);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    PathingRequest* refObj = this->pathingRequest;  // src: GUESS (low)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    this->__vftable_IMovementSetPathFollowing_ = IMovementSetPathFollowing_vftable;
    IMovementInterface_dtor_15fa0(&this->__vftable_IMovementSetPathFollowing_);
    IMovementQueryPathFollowing_dtor(&this->__vftable_IMovementQueryPathFollowing_);
    IPipelineStageInterface_dtor(&this->__vftable_IMovementPathManagerAgent_);
    IPipelineStageInterface_dtor(&this->__vftable_IMovementPlannerAgent_);
    MovementAgent_dtor_200c0((void**)this);
}
