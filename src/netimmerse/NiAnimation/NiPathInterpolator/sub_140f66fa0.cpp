// name: NiStreamSaveBinary<unsigned short>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_140f66fa0(NiStream& stream, const unsigned short& value) { NiStreamSaveBinary(stream, value); }
