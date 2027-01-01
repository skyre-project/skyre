// name: ReadFileHeader  // src: GUESS (confidence: low) (three sequential 4-byte reads from a stream at self+0x298, advancing its position, looks like header)
#include <windows.h>
#include "ni_stream_binary.h"

extern "C" void sub_1410b5820(NiStream* stream) {
    float unused1;  // the three values are read and not used
    float unused2;
    float unused3;
    NiStreamLoadBinary(*stream, unused1);
    NiStreamLoadBinary(*stream, unused2);
    NiStreamLoadBinary(*stream, unused3);
}
