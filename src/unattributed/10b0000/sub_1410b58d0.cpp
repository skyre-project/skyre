// name: ReadChunkHeader  // src: GUESS (confidence: low) (reads three 4-byte fields through a stream vtable at self+0x298 and accumulates the byte counts at r)

#include "ni_stream_binary.h"

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1410b58d0(NiStream* stream) {
    float unused1;  // the three values are read and not used
    float unused2;
    float unused3;
    NiStreamLoadBinary(*stream, unused1);
    NiStreamLoadBinary(*stream, unused2);
    NiStreamLoadBinary(*stream, unused3);
}
