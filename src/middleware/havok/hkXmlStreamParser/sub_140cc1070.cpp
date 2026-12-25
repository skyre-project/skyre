// name: hkXmlStreamParser::needsDecode  // src: FO4_PDB (matching code, ; the only test is for '&', the start of an XML entity)
// sub_140cc1070: whether a piece of XML text holds an entity (&amp; and the like) that must be decoded.
#include "types/hkSubString.h"

extern "C" bool* sub_140cc1070(bool* result /* src: GUESS (high) */, const hkSubString* text /* src: GUESS (high) */) {
    for (const char* c = text->start; c < text->end; ++c) {
        if (*c == '&') {
            *result = true;
            return result;
        }
    }
    *result = false;
    return result;
}
