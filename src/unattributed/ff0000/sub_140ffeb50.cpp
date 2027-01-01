// name: ReadChunkHeader  // src: GUESS (confidence: low) (reads 4 bytes at buf then three 2-byte fields via obj+0x298 stream vtable, tallying byte counts into)
// sub_140ffeb50: four stream-callback calls on a2->obj, accumulating results into obj+8; returns last result

#include "ni_stream_binary.h"

extern "C" void sub_140ffeb50(char* buf /* src: GUESS (low) */, NiStream* stream) {
    NiStreamLoadBinary(*stream, *(unsigned short*)(buf + 4));
    NiStreamLoadBinary(*stream, *(unsigned short*)(buf + 6));
    NiStreamLoadBinary(*stream, *(unsigned short*)(buf + 8));
    NiStreamLoadBinary(*stream, *(unsigned*)buf);
}
