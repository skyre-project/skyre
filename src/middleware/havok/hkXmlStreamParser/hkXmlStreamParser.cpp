// hkXmlStreamParser: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkXmlStreamParser.h
#include "types/hkXmlStreamParser.h"
#include <stdint.h>
// sub_140cc0d30  name: hkXmlStreamParser::getBlockName  // src: FO4_PDB (hkXmlStreamParser::getBlockName, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: high) (named from their use)
// Computes a pair of pointers from base+offset and the first two int offsets at +0xA0, or zeros the output if count <= 0.
int64_t* hkXmlStreamParser::getBlockName(int64_t* bounds /* src: GUESS (high) */) {
    SKD_FN(140cc0d30);
    const hkXmlStreamParser* self = (const hkXmlStreamParser*)this;
    if ((const int32_t)self->lexemes.size > 0) {
        const int32_t* offsets = (const int32_t* const)self->lexemes.data;
        int64_t base = (const int32_t)self->lex.buffer.bufferStart + (const int64_t)self->lex.buffer.buffer.data;
        bounds[0] = base + offsets[0];
        bounds[1] = base + offsets[1];
        return bounds;
    }
    bounds[0] = 0;
    bounds[1] = 0;
    return bounds;
}
