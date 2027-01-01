// name: NiStreamLoadBinary<unsigned long long>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_140efcd80(NiStream& stream, unsigned long long& value) { NiStreamLoadBinary(stream, value); }
