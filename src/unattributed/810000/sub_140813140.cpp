// name: BGSLoadGameBuffer_LoadFourByteStruct  // src: GUESS (confidence: low) (four consecutive 1-byte LoadDataEndian reads into adjacent dst bytes, no other logic)
// sub_140813140: calls sub_140637e70(s, base+i, 1) for i = 0..3 (last call is a tail call)
#include "types/BGSLoadGameBuffer.h"

// Reads four single bytes into consecutive bytes at dst, one call per byte.
extern "C" void sub_140813140(char* dst /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    stream->LoadDataEndian(dst, 1u);
    stream->LoadDataEndian(dst + 1, 1u);
    stream->LoadDataEndian(dst + 2, 1u);
    stream->LoadDataEndian(dst + 3, 1u);
}
