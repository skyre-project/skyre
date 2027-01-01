// name: Havok_ReadU32FromSubStream  // src: GUESS (confidence: low) (calls vtable slot +0x10 on sub-object with 4-byte out buffer, adds return to counter)
#include "skd_ints.h"
#include "ni_stream_binary.h"
// sub_14105bb30: call vfn at obj+0x10 (via this->+0x298), accumulate into +8, store out-value as qword.

extern "C" unsigned long long sub_14105bb30(NiStream* stream, u64* outQword /* src: GUESS (medium) */) {
    unsigned int outValue;  // src: GUESS (medium) the value read
    NiStreamLoadBinary(*stream, outValue);
    u64 result = outValue;  // src: GUESS (medium) widened copy of the value
    *outQword = result;
    return result;
}
