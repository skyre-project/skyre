// hkXmlStreamParser: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkXmlStreamParser.h
#include "types/hkXmlStreamParser.h"
#include <stdint.h>
namespace {
// Struct_140cc0d30_a1: a record only this function uses, as far as it is known; src: SHAPE (used as hkXmlStreamParser by the code it comes from or goes to, field names from there)
struct Struct_140cc0d30_a1 {
    unsigned char _pad_0[0x68];
    int lex_buffer_bufferStart;  // 68
    unsigned char _pad_6C[0xC];
    unsigned long long bufferData;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x20];
    unsigned long long tokenOffsets;           // A0  src: GUESS (medium)
    int tokenCount;                          // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140cc0d30_a1) == 0xB0, "Struct_140cc0d30_a1 layout");
}

// sub_140cc0d30  name: hkXmlStreamParser::getBlockName  // src: FO4_PDB (hkXmlStreamParser::getBlockName, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: high) (named from their use)
// Computes a pair of pointers from base+offset and the first two int offsets at +0xA0, or zeros the output if count <= 0.
int64_t* hkXmlStreamParser::getBlockName(int64_t* bounds /* src: GUESS (high) */) {
    SKD_FN(140cc0d30);
    const Struct_140cc0d30_a1* self = (const Struct_140cc0d30_a1*)this;
    if ((const int32_t)self->tokenCount > 0) {
        const int32_t* offsets = (const int32_t* const)self->tokenOffsets;
        int64_t base = (const int32_t)self->lex_buffer_bufferStart + (const int64_t)self->bufferData;
        bounds[0] = base + offsets[0];
        bounds[1] = base + offsets[1];
        return bounds;
    }
    bounds[0] = 0;
    bounds[1] = 0;
    return bounds;
}
