// BSProceduralGeometry__Lightning__ProcessParams: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSProceduralGeometry__Lightning__ProcessParams.h
#include "types/BSProceduralGeometry__Lightning__ProcessParams.h"
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
// sub_141005910  name: BSProceduralGeometry::Lightning::ProcessParams::SaveBinary  // src: LE_MAP (?SaveBinary@ProcessParams@Lightning@BSProceduralGeometry@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// five values and three flags
void BSProceduralGeometry__Lightning__ProcessParams::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141005910);
    NiStreamSaveBinary(*stream, this->unk00);
    NiStreamSaveBinary(*stream, this->lengthVar);
    NiStreamSaveBinary(*stream, this->width);
    NiStreamSaveBinary(*stream, this->childWidthMultiplier);
    NiStreamSaveBinary(*stream, this->arcOffset);
    NiStreamSaveBinary(*stream, this->fadeMainBolt);
    NiStreamSaveBinary(*stream, this->fadeChildBolts);
    NiStreamSaveBinary(*stream, this->animateArcOffset);
}

// sub_141005ac0  name: BSProceduralGeometry::Lightning::ProcessParams::LoadBinary  // src: LE_MAP (?LoadBinary@ProcessParams@Lightning@BSProceduralGeometry@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSProceduralGeometry__Lightning__ProcessParams::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(141005ac0);
    NiStreamLoadBinary(*ctx, this->unk00);
    NiStreamLoadBinary(*ctx, this->lengthVar);
    NiStreamLoadBinary(*ctx, this->width);
    NiStreamLoadBinary(*ctx, this->childWidthMultiplier);
    NiStreamLoadBinary(*ctx, this->arcOffset);
    NiStreamLoadBinary(*ctx, this->fadeMainBolt);
    NiStreamLoadBinary(*ctx, this->fadeChildBolts);
    NiStreamLoadBinary(*ctx, this->animateArcOffset);
}
