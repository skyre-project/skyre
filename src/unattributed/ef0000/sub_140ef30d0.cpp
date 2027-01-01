// name: WriteVector3Array  // src: GUESS (confidence: low) (count*3 four-byte elements passed to a virtual write at sub+0x18; written total accumulated into sub)
// sub_140ef30d0: calls obj->fn@+0x18(obj, a2, a3*12, &4, 1) and adds the result into obj->+8

#include "ni_stream_binary.h"

extern "C" void sub_140ef30d0(NiStream* stream, const float* points /* three for each */, int count /* src: GUESS (medium) */) {
    NiStreamSaveBinary(*stream, points, count * 3);
}
