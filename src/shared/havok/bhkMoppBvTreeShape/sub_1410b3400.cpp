// name: bhkMoppBvTreeShape::ReadUInt32FromStream  // src: GUESS (confidence: low) (reads 4 bytes via stream callback at +0x298, stores result to outValue)
#include "types/bhkSerializable.h"
#include "types/bhkMoppBvTreeShape.h"
#include "skd_ints.h"
#include "ni_stream_binary.h"

extern "C" unsigned long long sub_1410b3400(NiStream* stream, u64* outValue /* src: GUESS (medium) */) {
    unsigned int value;  // src: GUESS (medium)
    NiStreamLoadBinary(*stream, value);
    u64 result = value;  // src: GUESS (medium)
    *outValue = value;
    return result;
}
