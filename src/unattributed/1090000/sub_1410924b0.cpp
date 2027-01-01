// name: NiStreamLoadBinary<unsigned int>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_1410924b0(NiStream& stream, unsigned int& value) { NiStreamLoadBinary(stream, value); }
