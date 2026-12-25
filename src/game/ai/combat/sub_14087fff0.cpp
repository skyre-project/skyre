// name: SerializeFloatPair  // src: GUESS (confidence: low) (calls the same helper on self and self+2 floats, a two-float pair with a shared stream)
// sub_14087fff0: calls sub_140736e90 on self and on self+2 floats (tail call), same stream.
#include "types/BGSSaveGameBuffer.h"
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90

extern "C" void sub_14087fff0(float* self, BGSSaveGameBuffer* stream) {
    AITimer_SaveGame(self, stream);
    AITimer_SaveGame(self + 2, stream);
}
