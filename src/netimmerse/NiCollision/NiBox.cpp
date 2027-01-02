// NiBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBox.h
#include "ni_stream_binary.h"
#include "types/NiBox.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <stdint.h>
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);

// sub_140f43540  name: NiBox::LoadBinary  // src: FO4_PDB (?LoadBinary@NiBox@@QEAAXAEAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 11.1)
void NiBox::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140f43540);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    ReadNiPoint3(dst, ctx);
    char* elem = dst + 0xC;  // src: GUESS (medium)
    int remaining = 3;  // src: GUESS (medium)
    do {
        ReadNiPoint3(elem, ctx);
        elem += 0xC;
        remaining--;
    } while (remaining);
    NiStreamLoadBinary(*ctx, (float*)(dst + 0x30), 3);
}

// sub_140f435d0  name: NiBox::SaveBinary  // src: FO4_PDB (NiBox::SaveBinary, Diaphora partial match (Local affinity, ratio 0.818), agrees with candidate rank 1)
void NiBox::SaveBinary(NiStream* stream /* name src: FO4_PDB */) {
    SKD_FN(140f435d0);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    NiPoint3_SaveBinary(dst, stream);
    char* p = dst + 0xC;  // src: GUESS (medium) -- cursor over the three following entries
    long long count = 3;  // src: GUESS (high) -- loop trip count
    do {
        NiPoint3_SaveBinary(p, stream);
        p += 0xC;
        count--;
    } while (count);
    NiStreamSaveBinary(*stream, (const float*)(dst + 0x30), 3);
}
