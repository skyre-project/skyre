// name: CombatPathT::Save  // src: GUESS (confidence: medium) (writes fields in sequence to a stream, using SaveDataEndian on a 4-byte member and tail-calling a su)
// sub_1408dbf70: copies *self to a stack slot, runs three helpers on (self, stream), tail-calls sub_140736e90(self+9, stream).
#include "types/BGSSaveGameBuffer.h"
extern "C" void BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* a, void* p, unsigned x);  // 14017ad80
extern "C" void BGSWorldLocation_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 1402a1070
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90

extern "C" void sub_1408dbf70(float* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    float value = *self;  // src: GUESS (medium) // snapshot of the first float, passed by address
    BGSSaveGameBuffer_WriteRefHandle(stream, &value, 0);
    BGSWorldLocation_SaveGame(self + 2, stream);
    stream->SaveDataEndian(self + 8, 4u);
    AITimer_SaveGame(self + 9, stream);
}
