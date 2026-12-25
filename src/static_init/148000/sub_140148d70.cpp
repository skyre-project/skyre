// name: TESFile::ReadDWords3_140148d70  // src: GUESS (confidence: medium) (reads a 12-byte record of three dwords, swapped when the file is big endian)
// Reads three dwords from the current chunk. In a big-endian file their bytes are swapped; if the chunk is shorter than
// 12 bytes the old values are swapped first, so that what the chunk does not overwrite keeps its value.
#include <intrin.h>
#include "types/TESFile.h"

static __forceinline void SwapBytes(unsigned long (&values)[3]) {
    for (unsigned long& value : values)
        value = _byteswap_ulong(value);
}

extern "C" bool sub_140148d70(TESFile* file, unsigned long (&values)[3]) {
    if (file->isBigEndian && file->actualChunkSize < sizeof(values))
        SwapBytes(values);
    bool wasRead = file->ReadData(values, sizeof(values));
    if (file->isBigEndian)
        SwapBytes(values);
    return wasRead;
}
