// name: NiStreamLoadBinary<unsigned char>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_14105be20(NiStream& stream, unsigned char& value) { NiStreamLoadBinary(stream, value); }
