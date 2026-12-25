// name: SaveRecordWithHeader  // src: GUESS (confidence: low) (writes data[1..3] via SaveDataEndian, then data[0] via a second save call)
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>

extern "C" long long BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* self, void* src, unsigned flags);  // 14017ad80

// Writes data[1..3] to the buffer via BGSSaveGameBuffer::SaveDataEndian (sub_140639f00),
// then writes data[0] through sub_14017ad80.
extern "C" long long sub_14047d550(int* data /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    unsigned header;  // src: GUESS (medium) (data[0] copied to a stack slot for the call)
    buf->SaveDataEndian(data + 1, 4);
    buf->SaveDataEndian(data + 2, 4);
    buf->SaveDataEndian(data + 3, 4);
    header = *(unsigned*)data;
    return BGSSaveGameBuffer_WriteRefHandle(buf, &header, 0);
}
