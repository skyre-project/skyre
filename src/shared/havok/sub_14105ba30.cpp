// name: ReadUInt32FromSubStream  // src: GUESS (confidence: medium) (reads 4 bytes via inner stream callback at +0x10, advances position at +8, stores result in out)
#include "skd_ints.h"
#include "ni_stream_binary.h"

extern "C" unsigned long long sub_14105ba30(NiStream* stream, u64* out /* src: GUESS (medium) */) {
    unsigned int value;  // src: GUESS (medium)
    NiStreamLoadBinary(*stream, value);
    u64 result = value;  // src: GUESS (medium)
    *out = value;
    return result;
}
