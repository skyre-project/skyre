// name: Scaleform::GFx::LoadProcess::Tell  // src: FO4_PDB (Scaleform::GFx::LoadProcess::Tell, matching code,  hash_loose 1.000)
// sub_140ddba90: Returns the read position of the stream a load process reads from (its alternative stream if one is set,
// else its own): file position of the buffer start plus the position inside the buffer.
#include "types/GFxStream.h"
#include <stddef.h>

namespace {
// Struct_140ddba90_process: the load process as this function reads it; src: SHAPE (names src: SCALEFORM_SDK)
struct Struct_140ddba90_process {
    unsigned char _pad_0[0x48];
    GFxStream Stream;  // 48  // src: SCALEFORM_SDK (ProcessInfo.Stream)
    unsigned char _pad_b8[0x330];
    GFxStream* pAltStream;  // 3E8  // src: SCALEFORM_SDK
};
static_assert(offsetof(Struct_140ddba90_process, Stream) == 0x48, "Struct_140ddba90_process layout");
static_assert(offsetof(Struct_140ddba90_process, pAltStream) == 0x3E8, "Struct_140ddba90_process layout");
static_assert(sizeof(Struct_140ddba90_process) == 0x3F0, "Struct_140ddba90_process layout");
}

extern "C" int sub_140ddba90(Struct_140ddba90_process* process /* src: GUESS (high) */) {
    GFxStream* stream = process->pAltStream;
    if (!stream)
        stream = &process->Stream;
    return stream->FilePos - (int)stream->DataSize + stream->Pos;
}
