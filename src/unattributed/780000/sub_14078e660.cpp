// name: SaveCharacterMorphData  // src: GUESS (confidence: low) (serializes a fixed 18-entry table via SaveDataEndian, called from PlayerCharacter::SaveGame)
// Copies a 0x12-iteration table of 4-byte fields from *a1 into a2 via sub_140639f00.
#include "types/BGSSaveGameBuffer.h"
#include "skd_ints.h"
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int x, int y);  // 140639f00

extern "C" void sub_14078e660(const void** srcRef /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    char* base = (char*)*srcRef;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveDataEndian(buf, base, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, base + 4, 4, 4, 0);
    int count = 0x12;  // src: GUESS (high) 18 iterations
    BGSSaveGameBuffer_SaveDataEndian(buf, &count, 4, 4, 0);
    s64 remaining = 0x12;  // src: GUESS (high) loop counter
    s64 offset = 0;  // src: GUESS (medium) byte offset into the 4-byte table
    char* cursor = base + 0x10;  // src: GUESS (medium)
    do {
        BGSSaveGameBuffer_SaveDataEndian(buf, cursor - 8, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(buf, cursor - 4, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(buf, cursor, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(buf, base + offset + 0xE0, 4, 4, 0);
        cursor += 0xC;
        offset += 4;
        --remaining;
    } while (remaining);
}
