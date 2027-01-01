// name: NiStreamLoadEnum<int>  // src: LE_MAP (confidence: high: the same template; an enumeration, read as int)
#include "ni_stream_binary.h"

extern "C" void sub_140f24450(NiBinaryStream& stream, int& value) { NiStreamLoadEnum(stream, value); }
