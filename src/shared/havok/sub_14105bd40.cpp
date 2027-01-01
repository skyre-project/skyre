// name: NiStreamLoadBinary<NiStreamBlock<16>>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_14105bd40(NiBinaryStream& stream, NiStreamBlock<16>* values, unsigned count) { NiStreamLoadBinary(stream, values, count); }
