// NiColorA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorA.h
#include "types/NiColorA.h"
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>

namespace {
// one four-byte value read from a binary stream, the position moved by what the read function returns
inline void BinaryRead_140ef31c0(NiBinaryStream* stream, float* value) {
    NiStreamLoadBinary(*stream, (unsigned int*)value, 1);
}
}

// sub_140ef31c0  name: NiColorA::LoadBinary  // src: FO4_PDB (NiColorA::LoadBinary, grow rv6 G1)
// body: MUDCRAB (unmapped/support/Function_ef31c0.cpp)
void NiColorA::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ef31c0);
    float* values = (float*)this;
    BinaryRead_140ef31c0(stream->iStr, &values[0]);
    BinaryRead_140ef31c0(stream->iStr, &values[1]);
    BinaryRead_140ef31c0(stream->iStr, &values[2]);
    BinaryRead_140ef31c0(stream->iStr, &values[3]);
}

// sub_140ef32b0  name: NiColorA::SaveBinary  // src: LE_MAP (?SaveBinary@NiColorA@@QAEXAAVNiStream@@@Z, grow rv6 G1)
// the four components
void NiColorA::SaveBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(140ef32b0);
    char* buffer /* src: GUESS (medium) */ = (char*)this;

    NiStreamSaveBinary(*niStream, (const unsigned int*)buffer, 1);

    NiStreamSaveBinary(*niStream, (const unsigned int*)(buffer + 4), 1);

    NiStreamSaveBinary(*niStream, (const unsigned int*)(buffer + 8), 1);

    NiStreamSaveBinary(*niStream, (const unsigned int*)(buffer + 0xC), 1);
}

// sub_140ef33a0  name: NiColorA::LoadBinary  // src: LE_MAP (?LoadBinary@NiColorA@@SAXAAVNiStream@@PAV1@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// reads count colours
// static
void NiColorA::LoadBinary_140ef33a0(NiStream* self, void* buffer__p, int count /* src: GUESS (medium) */) {
    SKD_FN(140ef33a0);
    NiStreamLoadBinary(*self, (float*)buffer__p, count * 4);
}

// sub_140ef33e0  name: NiColorA::SaveBinary  // src: LE_MAP (?SaveBinary@NiColorA@@SAXAAVNiStream@@PAV1@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// writes count colours
// static
void NiColorA::SaveBinary_140ef33e0(NiStream* self, void* buffer__p, int count /* src: GUESS (low) */) {
    SKD_FN(140ef33e0);
    NiStreamSaveBinary(*self, (const float*)buffer__p, count * 4);
}
