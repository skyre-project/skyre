// MovementHandlerAgentSpeedPassThrough: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentSpeedPassThrough.h
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentSpeedPassThrough.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac84d0[];
extern "C" char DAT_141ac8540[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14122be80  name: MovementHandlerAgentSpeedPassThrough::MovementHandlerAgentSpeedPassThrough  // src: LE_MAP (??0MovementHandlerAgentSpeedPassThrough@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
MovementHandlerAgentSpeedPassThrough* MovementHandlerAgentSpeedPassThrough::Construct() {
    SKD_FN(14122be80);
    this->MovementHandlerAgent::Construct();
    (*(void**)(this)) = MovementHandlerAgentSpeedPassThrough_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentSpeedPassThrough_vftable_IMovementHandlerAgent;
    return this;
}

// sub_14122bff0  name: MovementHandlerAgentSpeedPassThrough::~MovementHandlerAgentSpeedPassThrough  // src: GUESS (confidence: high) (scalar deleting thunk: calls base cleanup, conditionally frees 0x20 bytes via flag bit 0, returns th)
// sub_14122bff0: scalar deleting thunk; base cleanup, optional free of 0x20-byte object, returns this.
MovementHandlerAgentSpeedPassThrough* MovementHandlerAgentSpeedPassThrough::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122bff0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;
}
