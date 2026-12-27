// name: SaveSubRecordThenFloat  // src: GUESS (confidence: low) (calls a helper on self, stream, then SaveDataEndian copies the 4-byte float at self+2 to the stream)
// sub_1408c6910: calls sub_140736e90(a1,a2) then returns sub_140639f00(a2, a1+2, 4)
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90

// Known name (comment only): sub_140639f00 = BGSSaveGameBuffer::SaveDataEndian
extern "C" void* sub_1408c6910(float* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    AITimer_SaveGame(self, stream);
    // Copies 4 bytes from self+2 (float index 2) into the stream.
    return ((void* (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)stream, self + 2, 4u, 4u, 0);
}
