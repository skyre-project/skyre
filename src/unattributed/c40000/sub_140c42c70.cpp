// name: NiStreamSaveBinary<unsigned int>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_140c42c70(NiBinaryStream& stream, const unsigned int* values, unsigned count) { NiStreamSaveBinary(stream, values, count); }
