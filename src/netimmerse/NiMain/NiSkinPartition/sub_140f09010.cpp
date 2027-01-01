// name: NiStreamSaveBinary<unsigned char>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_140f09010(NiStream& stream, const unsigned char* values, unsigned count) { NiStreamSaveBinary(stream, values, count); }
