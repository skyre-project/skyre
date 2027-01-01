// name: NiStreamSaveBinary<unsigned long long>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_140efcd40(NiBinaryStream& stream, const unsigned long long* values, unsigned count) { NiStreamSaveBinary(stream, values, count); }
