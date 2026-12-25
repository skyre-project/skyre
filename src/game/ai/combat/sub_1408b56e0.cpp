// name: CombatController::Save  // src: GUESS (confidence: medium) (calls base-class save, then writes one byte from self[2] via SaveDataEndian)
// sub_1408b56e0: calls sub_140736e90(self, stream), then sub_140639f00(stream, &self[2], 1).
// sub_140639f00 is BGSSaveGameBuffer::SaveDataEndian (known name, comment only).
#include "types/BGSSaveGameBuffer.h"
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90

// Writes the object's base data, then one byte from self[2] (offset 8).
extern "C" void sub_1408b56e0(float* self /* src: GUESS (high) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    AITimer_SaveGame(self, stream);
    stream->SaveDataEndian(self + 2, 1u);
}
