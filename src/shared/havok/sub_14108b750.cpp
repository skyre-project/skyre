// name: ReadPackfileHeader  // src: GUESS (confidence: low) (reads six 4-byte fields from a stream at self+0x298 via vtable read slot, then returns the last read)
#include <windows.h>
#include "ni_stream_binary.h"

extern "C" void sub_14108b750(NiStream* stream) {
    float unused1;  // the values are read and not used
    float unused2;
    float unused3;
    float unused4;
    float unused5;
    float unused6;
    NiStreamLoadBinary(*stream, unused1);
    NiStreamLoadBinary(*stream, unused2);
    NiStreamLoadBinary(*stream, unused3);
    NiStreamLoadBinary(*stream, unused4);
    NiStreamLoadBinary(*stream, unused5);
    NiStreamLoadBinary(*stream, unused6);
}
