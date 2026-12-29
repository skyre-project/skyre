// name: MovementPathManagerAgentAvoidBox::~MovementPathManagerAgentAvoidBox  // src: GUESS (confidence: low) (adjuster thunk subtracting 0x18 and tail-calling the named destructor sub_141230440)
// Adjuster thunk for sub_141230440 (subtracts 0x18 from this)
#include "types/MovementPathManagerAgentAvoidBox.h"
struct MovementPathManagerAgentAvoidBox;
struct Opaque_1412303e8_a1;

extern "C" MovementPathManagerAgentAvoidBox* MovementPathManagerAgentAvoidBox_dtor_30440(void* self, char deleteFlags);  // 141230440

extern "C" MovementPathManagerAgentAvoidBox* sub_1412303e8(Opaque_1412303e8_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementPathManagerAgentAvoidBox_dtor_30440((char*)subobject - 0x18, deleteFlags);
}
