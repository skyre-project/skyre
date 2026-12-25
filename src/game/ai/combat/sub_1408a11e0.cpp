// name: CombatTargetInfo::Load  // src: GUESS (confidence: low) (deserializes two sub-records then a 4-byte field from the stream via LoadDataEndian)
// sub_1408a11e0: calls sub_140736f20 on a1 and a1+2 (stream a2), then tail-calls sub_140637e70(a2, a1+4, 4).
// Known name of sub_140637e70 (comment only): BGSLoadGameBuffer::LoadDataEndian
#include "types/BGSLoadGameBuffer.h"
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20

extern "C" void sub_1408a11e0(float* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    AITimer_LoadGame(self, stream);
    AITimer_LoadGame(self + 2, stream);
    stream->LoadDataEndian(self + 4, 4u);
}
