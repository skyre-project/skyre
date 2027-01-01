// name: NiStreamSaveBinary<unsigned int>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_140f8b7e0(NiStream& stream, const unsigned int& value) { NiStreamSaveBinary(stream, value); }
