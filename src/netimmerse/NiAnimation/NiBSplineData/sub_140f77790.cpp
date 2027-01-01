// name: NiStreamLoadBinary<unsigned short>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_140f77790(NiStream& stream, unsigned short* values, unsigned count) { NiStreamLoadBinary(stream, values, count); }
