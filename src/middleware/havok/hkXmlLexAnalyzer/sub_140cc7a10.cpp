// name: hkXmlLexAnalyzer::advance  // src: HAVOK_SDK (identical code 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlLexAnalyzer::Token hkXmlLexAnalyzer::advance(void))
// sub_140cc7a10: call sub_140cc0b50(this+0x10), then tail-dispatch on bit0 of byte [this+0x50]
#include "types/hkXmlLexAnalyzer.h"
extern "C" void hkParserBuffer_lexemeCommit(void*);  // 140cc0b50
extern "C" long long hkXmlLexAnalyzer_matchInBrackets(void*);  // 140cc7b00
extern "C" long long hkXmlLexAnalyzer_matchOutsideBrackets(void*);  // 140cc7e20

extern "C" long long sub_140cc7a10(hkXmlLexAnalyzer* lexer /* src: GUESS (low) */) {
    hkParserBuffer_lexemeCommit(&lexer->buffer);
    if (((unsigned char)lexer->state & 1) != 0)
        return hkXmlLexAnalyzer_matchInBrackets(lexer);
    return hkXmlLexAnalyzer_matchOutsideBrackets(lexer);
}
