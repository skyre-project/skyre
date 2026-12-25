// name: SerializeFloatPair  // src: GUESS (confidence: low) (forwards stream to sub_140736f20 twice, at self and self+8 bytes; shape is a two-float serializer)
// Calls sub_140736f20 on self and on self+8 bytes (tail call), forwarding stream.
#include "types/BGSLoadGameBuffer.h"
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20

extern "C" void sub_140880030(float* self, BGSLoadGameBuffer* stream /* src: GUESS (low) */) {
    AITimer_LoadGame(self, stream);
    AITimer_LoadGame(self + 2, stream);  // +2 floats = +8 bytes
}
