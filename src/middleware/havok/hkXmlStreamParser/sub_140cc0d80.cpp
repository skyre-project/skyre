// name: hkXmlStreamParser::getValue  // src: FO4_PDB (hkXmlStreamParser::getValue, callgraph sim 0.77)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc0d80: lookup via sub_140ab5ab0 into a1 table; writes {base+lo, base+hi} to out pair; returns 0, or 1 if lookup < 0.
#include <stdint.h>
#include "types/hkXmlStreamParser.h"

namespace {
// Struct_140cc0d80_a1_unkA0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140cc0d80_a1::unkA0; class not known)
struct Struct_140cc0d80_a1_unkA0 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140cc0d80_a1_unkA0) == 0xC, "Struct_140cc0d80_a1_unkA0 layout");
}

namespace {
// Struct_140cc0d80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkXmlStreamParser at the same offsets
}

namespace {
// Struct_140cc0d80_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc0d80_a3 {
    long long start;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc0d80_a3) == 0x10, "Struct_140cc0d80_a3 layout");
}

extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0

extern "C" long long sub_140cc0d80(hkXmlStreamParser* self, long long key, Struct_140cc0d80_a3* value) {
    hkXmlStreamParser* xmlStreamParser = self;
    int attributeIndex = (int)(intptr_t)hkCachedHashMap_getWithDefault(&xmlStreamParser->attribMap, (void*)key, (void*)-1);
    if (attributeIndex < 0)
        return 1;
    long long textBase = (long long)xmlStreamParser->lex.buffer.buffer.data + xmlStreamParser->lex.buffer.bufferStart;
    int* offsets = (int*)(&((unsigned long long*)xmlStreamParser->lexemes.data)[attributeIndex]);
    long long unk00 = textBase + offsets[0];
    value->end = textBase + offsets[1];
    value->start = unk00;
    return 0;
}
