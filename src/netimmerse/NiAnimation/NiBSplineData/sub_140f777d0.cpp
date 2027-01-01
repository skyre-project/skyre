// name: NiStreamSaveBinary<short>  // src: FO4_PDB (order: between 140f77460 and 140f77810; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 36, here 52)
#include "ni_stream_binary.h"

extern "C" void sub_140f777d0(NiStream& stream, const unsigned short* values, unsigned count) { NiStreamSaveBinary(stream, values, count); }
