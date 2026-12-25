// name: SaveCombatHandleAndPosition  // src: GUESS (confidence: low) (writes an int from *src, then SaveDataEndian of 12 bytes 3 floats from src+16)
// Writes a handle (BGSSaveGameBuffer::WriteObjectHandle), then 12 bytes of position data (BGSSaveGameBuffer::SaveDataEndian).
#include "types/BGSSaveGameBuffer.h"

extern "C" BGSSaveGameBuffer* sub_1408ca0b0(int* src /* src: GUESS (medium) */, BGSSaveGameBuffer* dst /* src: GUESS (medium) */) {
    int value = *src;  // src: GUESS (medium)
    dst->WriteObjectHandle((unsigned*)&value, 0);  // WriteObjectHandle; src: GUESS (low)
    dst->SaveDataEndian(src + 4, 0xC);  // SaveDataEndian, 3 floats; src: GUESS (low)
    return dst;  // src: GUESS (low)
}
