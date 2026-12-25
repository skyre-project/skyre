// name: LZ4_createStream  // src: GUESS (confidence: medium) (callocs and zeroes a 0x4020-byte LZ4 stream state, matching upstream LZ4_createStream)
// sub_1415b29f0 -- LZ4_createStream: allocate a zeroed 0x4020-byte (8 * 0x804) stream state.
#include <stdlib.h>
#include <string.h>

extern "C" void* sub_1415b29f0() {
    void* stream = calloc(8, 0x804);  // src: GUESS (medium)
    memset(stream, 0, 0x4020);
    return stream;  // src: GUESS (low)
}
