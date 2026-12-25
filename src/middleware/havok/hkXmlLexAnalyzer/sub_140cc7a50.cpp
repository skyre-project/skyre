// name: hkXmlLexAnalyzer::_lexComment  // src: HAVOK_SDK (same string literals 0.932; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlLexAnalyzer::Token hkXmlLexAnalyzer::_lexComment(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkXmlLexAnalyzer.h"

extern "C" unsigned int hkXmlLexAnalyzer_handleError();  // 140cc8030
extern "C" void hkParserBuffer_read(void*, unsigned int);  // 140cc0a80

// Scans for the "-->" comment terminator in a buffered stream; returns 4 on match, else reports bad comment.
extern "C" unsigned int sub_140cc7a50(hkXmlLexAnalyzer* analyzer /* src: GUESS (medium) */) {
    hkXmlLexAnalyzer* self = analyzer;
    unsigned int commentEnd = 0x3E2D2D;
    unsigned long long index;
    char* unk28;
    char ch;
start:
    index = 0;
    for (;;) {
        unk28 = (char*)(void*)self->buffer.pos;
        if ((unsigned long long)unk28 >= (unsigned long long)self->buffer.buffer.data + self->buffer.buffer.size) {
            hkParserBuffer_read(&self->buffer, 0x100);
            unk28 = (char*)(void*)self->buffer.pos;
            if ((unsigned long long)unk28 >= (unsigned long long)self->buffer.buffer.data + self->buffer.buffer.size)
                break;
        }
        ch = *unk28;
        self->buffer.pos = unk28 + 1;
        if (!ch)
            break;
        if (((char*)&commentEnd)[index] != ch)
            goto start;
        if (++index == 3)
            return 4;
    }
    return ((unsigned int (*)(void*, const char*))hkXmlLexAnalyzer_handleError)(self, "Badly formed comment");
}
