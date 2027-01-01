// name: ReadDwordFromStream  // src: GUESS (confidence: low) (calls a read callback at backend+0x10 for 4 bytes, adds the count to backend+8, stores the value out)
#include "skd_ints.h"
#include "ni_stream_binary.h"
// Calls the function pointer stored in *(a1+0x298)+0x10, accumulates its return into obj+8, and stores the out-value as a qword.

extern "C" unsigned long long sub_1410b33b0(NiStream* stream, u64* outQword /* src: GUESS (medium) */) {
    unsigned int value;  // src: GUESS (medium) the value read
    NiStreamLoadBinary(*stream, value);
    *outQword = value;
    return value;  // src: GUESS (low)
}
