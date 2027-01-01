// name: WriteVector3Array  // src: GUESS (confidence: low) (count*3 four-byte elements passed to a handler virtual at +0x10; handler+8 accumulates bytes written)

#include "ni_stream_binary.h"

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ef3090(NiStream* stream, float* points /* three for each */, int count /* src: GUESS (medium) */) {
    NiStreamLoadBinary(*stream, points, count * 3);
}
