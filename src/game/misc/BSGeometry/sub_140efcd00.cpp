// name: NiStreamLoadBinary<unsigned long long>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_140efcd00(NiBinaryStream& stream, unsigned long long* values, unsigned count) { NiStreamLoadBinary(stream, values, count); }
