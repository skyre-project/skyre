// name: `anonymous namespace'::Reader::_readIntBlock  // src: GUESS (confidence: medium) (checks the block's name, parses its text and leaves the block)
// Reads a block that holds one whole number, <name>1</name>. 0 (success) or 1.
#include "havok_xml_reader.h"

extern "C" int sub_140c6ebf0(havok::XmlReader* self, const char* blockName, int* value) {
    if (self->token != havok::kTokenBlockStart) return havok::kFailure;
    hkSubString text;
    bool isEqual;
    if (!*hkSubString_equals_bb490(hkXmlStreamParser_getBlockName(self, &text), &isEqual, blockName)) return havok::kFailure;
    Reader_pushBlock(self);
    hkXmlStreamParser_advance_c0c70(self);
    if (Reader_skipWhiteSpace(self) != havok::kTokenText) return havok::kFailure;
    const int failure = hkXmlStreamParser_parseInt(hkXmlStreamParser_getLexeme(self, &text), value);
    if (failure) return failure;
    hkXmlStreamParser_advance_c0c70(self);
    return Reader_popBlock(self);
}
