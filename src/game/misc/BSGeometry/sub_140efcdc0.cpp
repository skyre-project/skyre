// name: NiStreamSaveBinary<unsigned long long>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_140efcdc0(NiStream& stream, const unsigned long long& value) { NiStreamSaveBinary(stream, value); }
