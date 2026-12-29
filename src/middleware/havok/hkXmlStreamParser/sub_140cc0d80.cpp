// name: hkXmlStreamParser::getValue  // src: FO4_PDB (hkXmlStreamParser::getValue, callgraph sim 0.77)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc0d80: lookup via sub_140ab5ab0 into a1 table; writes {base+lo, base+hi} to out pair; returns 0, or 1 if lookup < 0.
#include <stdint.h>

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
struct Struct_140cc0d80_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x58];          // 10  src: SHAPE (embedded object: address only)
    int lex_buffer_bufferStart;                          // 68
    unsigned char _pad_6C[0xC];
    long long unk78;  // 78
    unsigned char _pad_80[0x20];
    Struct_140cc0d80_a1_unkA0* lexemes;  // A0
};
static_assert(sizeof(Struct_140cc0d80_a1) == 0xA8, "Struct_140cc0d80_a1 layout");
}

namespace {
// Struct_140cc0d80_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc0d80_a3 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140cc0d80_a3) == 0x10, "Struct_140cc0d80_a3 layout");
}

extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0

extern "C" long long sub_140cc0d80(Struct_140cc0d80_a1* self, long long key, Struct_140cc0d80_a3* value) {
    Struct_140cc0d80_a1* xmlStreamParser = self;
    int attributeIndex = (int)(intptr_t)hkCachedHashMap_getWithDefault(&xmlStreamParser->unk10, (void*)key, (void*)-1);
    if (attributeIndex < 0)
        return 1;
    long long textBase = xmlStreamParser->unk78 + xmlStreamParser->lex_buffer_bufferStart;
    int* offsets = (int*)(&((unsigned long long*)xmlStreamParser->lexemes)[attributeIndex]);
    long long unk00 = textBase + offsets[0];
    value->unk08 = textBase + offsets[1];
    value->unk00 = unk00;
    return 0;
}
