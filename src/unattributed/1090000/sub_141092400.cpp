// name: NiStreamLoadBinary<unsigned int>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_141092400(NiBinaryStream& stream, unsigned int* values, unsigned count) { NiStreamLoadBinary(stream, values, count); }
