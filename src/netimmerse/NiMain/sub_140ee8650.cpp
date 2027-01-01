// name: NiStreamSaveBinary<unsigned short>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_140ee8650(NiBinaryStream& stream, const unsigned short* values, unsigned count) { NiStreamSaveBinary(stream, values, count); }
