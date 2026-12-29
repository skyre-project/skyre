// MovementHandlerAgentLargeDeltaIdle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentLargeDeltaIdle.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementHandlerAgentLargeDeltaIdle.cpp.
#include "types/MovementHandlerAgentLargeDeltaIdle.h"
#include "types/PathingStreamSaveGame.h"
#include <stdint.h>
#pragma optimize("t", on)

// sub_14122ced0  name: MovementHandlerAgentLargeDeltaIdle::RegisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
void MovementHandlerAgentLargeDeltaIdle::RegisterWithController_14122ced0(unsigned long long b) {
    SKD_FN(14122ced0);
    *(unsigned long long*)&this->movementControllerNPC = b;
}

// sub_14122cee0  name: MovementHandlerAgentLargeDeltaIdle::UnregisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 15 of 15 other sourced functions in this slot have the name)
void MovementHandlerAgentLargeDeltaIdle::UnregisterWithController() {
    SKD_FN(14122cee0);
    this->movementControllerNPC = nullptr;
}

// sub_14122d140  name: MovementHandlerAgentLargeDeltaIdle::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
// sub_14122d140: forwards *(unsigned int*)(a1 + 0x28) to writer's vtable +0x20.
uint64_t MovementHandlerAgentLargeDeltaIdle::SaveGame_14122d140(PathingStreamSaveGame* writer /* src: GUESS (high) */) {
    SKD_FN(14122d140);
    unsigned int val = this->hasTriggeredIdle;
    return ((uint64_t (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(writer))->DoWrite_4)(writer, val);
}
