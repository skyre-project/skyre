// name: `anonymous namespace'::Reader::_skipWhiteSpace  // src: FO4_PDB (`anonymous namespace'::Reader::_skipWhiteSpace, exact hash of the masked bytes, unique on both sides)
// sub_140c6f8b0: loops calling sub_140cc0c70 while the dword at +0xB0 (and each result) equals 5; returns the final value.
#include "types/Struct_140c6d970.h"
extern "C" unsigned int hkXmlStreamParser_advance_c0c70(Struct_140c6d970* p);  // 140cc0c70

extern "C" unsigned int sub_140c6f8b0(Struct_140c6d970* reader /* src: GUESS (medium) */) {
    unsigned int r = (unsigned int)reader->currentToken;
    while (r == 5)
        r = hkXmlStreamParser_advance_c0c70(reader);
    return r;
}
