// name: NiStream::ReadHeader  // src: GUESS (confidence: low) (reads three 4-byte chunks via the stream's read vtable slot, accumulating the byte count)
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>

typedef int (*StreamFn)(void*, void*, unsigned, int*, int);

extern "C" void sub_14105ba80(NiStream* self) {
    NiBinaryStream* stream = self->iStr;  // src: GUESS (medium)
    char buf1[8];  // src: GUESS (low)
    char buf2[8];  // src: GUESS (low)
    char buf3[24];  // src: GUESS (low)
    NiStreamLoadBinary(*self, (unsigned int*)buf1, 1);
    stream = self->iStr;
    NiStreamLoadBinary(*self, (unsigned int*)buf2, 1);
    stream = self->iStr;
    NiStreamLoadBinary(*self, (unsigned int*)buf3, 1);
}
