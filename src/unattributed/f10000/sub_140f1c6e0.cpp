// name: ReadFourByteFieldRecord  // src: GUESS (confidence: low) (reads via stream vtable slot +0x10 at ctx+0x298, tracks position at +8, fills mixed byte and dword f)
#include <windows.h>
#include "ni_stream_binary.h"

// Reads a 4-byte-fields record from a stream object stored at ctx+0x298 into out.
extern "C" void sub_140f1c6e0(char* out /* src: GUESS (medium) */, NiStream* stream) {
    unsigned value;  // src: GUESS (medium) stored as one byte, four in the file
    NiStreamLoadBinary(*stream, value);
    out[1] = (char)value;
    NiStreamLoadBinary(*stream, value);
    out[2] = (char)value;
    NiStreamLoadBinary(*stream, *(float*)(out + 4));
    NiStreamLoadBinary(*stream, value);
    out[3] = (char)value;
    NiStreamLoadBinary(*stream, value);
    NiStreamLoadBinary(*stream, *(float*)(out + 8));
    NiStreamLoadBinary(*stream, *(unsigned char*)out);
}
