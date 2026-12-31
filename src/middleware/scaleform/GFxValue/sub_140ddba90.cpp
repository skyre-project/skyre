// name: Scaleform::GFx::LoadProcess::Tell  // src: FO4_PDB (Scaleform::GFx::LoadProcess::Tell, matching code,  hash_loose 1.000)
// sub_140ddba90: Returns the read position of the stream a load process reads from (its alternative stream if one is set,
// else its own): file position of the buffer start plus the position inside the buffer.
#include "types/GFxStream.h"
#include "types/GFxLoadProcess.h"
#include <stddef.h>

extern "C" int sub_140ddba90(GFxLoadProcess* process /* src: GUESS (high) */) {
    GFxStream* stream = (GFxStream*)process->pAltStream;
    if (!stream)
        stream = (GFxStream*)&process->ProcessInfo;
    return stream->FilePos - (int)stream->DataSize + stream->Pos;
}
