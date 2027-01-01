// name: NiStreamSaveBinary<NiStreamBlock<64>>  // src: LE_MAP (confidence: high: the same template; the type is known by its size only)
#include "ni_stream_binary.h"

extern "C" void sub_14108fd60(NiBinaryStream& stream, const NiStreamBlock<64>* values, unsigned count) { NiStreamSaveBinary(stream, values, count); }
