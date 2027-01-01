// BSProceduralGeometry__Lightning__GenerationParams: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSProceduralGeometry__Lightning__GenerationParams.h
#include "types/BSProceduralGeometry__Lightning__GenerationParams.h"
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

// sub_141005760  name: BSProceduralGeometry::Lightning::GenerationParams::SaveBinary  // src: LE_MAP (?SaveBinary@GenerationParams@Lightning@BSProceduralGeometry@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141005760: three vtable-dispatched 2-byte-stride calls on a2->0x2A0, accumulating counts into obj+8.
void BSProceduralGeometry__Lightning__GenerationParams::SaveBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(141005760);
    char* buffer /* src: GUESS (medium) */ = (char*)this;
    NiStreamSaveBinary(*niStream, (const unsigned short*)buffer, 1);  // src: GUESS (medium) transferred count
    NiStreamSaveBinary(*niStream, (const unsigned short*)(buffer + 2), 1);  // src: GUESS (medium) transferred count
    NiStreamSaveBinary(*niStream, (const unsigned short*)(buffer + 4), 1);
}

// sub_141005820  name: BSProceduralGeometry::Lightning::GenerationParams::LoadBinary  // src: LE_MAP (?LoadBinary@GenerationParams@Lightning@BSProceduralGeometry@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141005820: three 2-byte virtual sub-calls on a2->obj, accumulating results into obj+8
void BSProceduralGeometry__Lightning__GenerationParams::LoadBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(141005820);
    char* buffer /* src: GUESS (medium) */ = (char*)this;
    NiStreamLoadBinary(*niStream, (unsigned short*)buffer, 1);  // src: GUESS (low)
    NiStreamLoadBinary(*niStream, (unsigned short*)(buffer + 2), 1);  // src: GUESS (low)
    NiStreamLoadBinary(*niStream, (unsigned short*)(buffer + 4), 1);
}
