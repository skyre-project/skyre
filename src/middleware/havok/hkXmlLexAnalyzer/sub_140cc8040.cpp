// name: hkXmlLexAnalyzer::_lexIdentifier  // src: HAVOK_SDK (called from a matched function 0.791; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlLexAnalyzer::Token hkXmlLexAnalyzer::_lexIdentifier(void))
// Reads on to the end of a name: letters, digits and underscores.
#include "havok_parser_buffer.h"
#include "types/hkXmlLexAnalyzer.h"

namespace {
bool IsNameCharacter(unsigned char character) {
    return (character >= 'a' && character <= 'z') || (character >= 'A' && character <= 'Z') || (character >= '0' && character <= '9') || character == '_';
}
}  // namespace

extern "C" int sub_140cc8040(hkXmlLexAnalyzer* self) {
    constexpr int kTokenIdentifier = 8;
    hkParserBuffer& buffer = self->buffer;
    for (;;) {
        char character = *buffer.pos;
        if (character == '\0') {  // the end of what was read so far
            hkParserBuffer_read(&buffer, havok::kReadAhead);
            character = *buffer.pos;
        }
        if (!IsNameCharacter(character)) return kTokenIdentifier;
        havok::NextCharacter(buffer);
    }
}
