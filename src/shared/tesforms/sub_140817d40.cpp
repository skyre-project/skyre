// name: TESForm_SaveThreeFields  // src: GUESS (confidence: low) (writes three consecutive 32-bit values via SaveDataEndian into the save buffer)
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
// Writes three 32-bit values from the source array into the save buffer.
extern "C" void* sub_140817d40(int* fields /* src: GUESS (low) */, BGSSaveGameBuffer* buffer /* src: GUESS (low) */) {
    int header = *fields;  // src: GUESS (medium)
    buffer->WriteObjectHandle((unsigned*)&header, 0);
    typedef void* (*F)(char*, const void*, unsigned, int);
    // SaveDataEndian writes each 4-byte field into the save buffer.
    buffer->SaveDataEndian(fields + 1, 4u);
    // Last write goes through F so the call matches the existing object code.
    return ((F)BGSSaveGameBuffer_SaveDataEndian)((char*)buffer, fields + 2, 4u, 0);
}
