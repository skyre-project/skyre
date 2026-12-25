// name: hkXmlLexAnalyzer::_lexText  // src: FO4_PDB (matching code, ?_lexText@hkXmlLexAnalyzer@@IEAA?AW4Token@1@XZ, 0.907)
// sub_140cc7d60: reads plain text up to the next '<' or white space (or the end) and leaves that character unread,
// unless it would be the first one of the text. The character that started the text is read again with it.
#include "havok_parser_buffer.h"
#include "types/hkXmlLexAnalyzer.h"

namespace {
const int kTokenText = 2;  // src: GUESS (medium)

__forceinline bool EndsText(char character) {
    return character == '<' || character == ' ' || character == '\t' || character == '\n' || character == '\r';
}

// Gives back the last character read, as long as the lexeme keeps one.
__forceinline void UnreadOne(hkParserBuffer& buffer) {
    if (buffer.pos > buffer.buffer.items + buffer.lexemeStart)
        --buffer.pos;
}
}

extern "C" int sub_140cc7d60(hkXmlLexAnalyzer* self /* src: GUESS (high) */) {
    hkParserBuffer& buffer = self->buffer;
    UnreadOne(buffer);
    for (;;) {
        const char character = havok::NextCharacter(buffer);
        if (character == '\0')
            return kTokenText;
        if (EndsText(character)) {
            UnreadOne(buffer);
            return kTokenText;
        }
    }
}
