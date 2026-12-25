// name: hkXmlStreamParser::_parseQBlock  // src: HAVOK_SDK (called from a matched function 0.965, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlStreamParser::Token hkXmlStreamParser::_parseQBlock(void))
// sub_140cc1600: state-machine driver over the object at +0x48 (checks state codes 8/7/1/9/10, then calls sub_140cc16a0)
#include "types/hkXmlStreamParser.h"
extern "C" long long hkXmlLexAnalyzer_advance(char* a1);  // 140cc7a10
extern "C" void hkXmlStreamParser_pushLexeme(void*);  // 140cc1470
extern "C" void hkXmlStreamParser_extractAttributes(void*);  // 140cc16a0

extern "C" int sub_140cc1600(hkXmlStreamParser* p) {
    if (hkXmlLexAnalyzer_advance((char*)&p->lex) != 8)
        return 6;
    for (;;) {
        hkXmlStreamParser_pushLexeme(p);
        int v = hkXmlLexAnalyzer_advance((char*)&p->lex) - 7;
        if (v == 0)
            break;
        if (v != 1)
            return 6;
        hkXmlStreamParser_pushLexeme(p);
        if (hkXmlLexAnalyzer_advance((char*)&p->lex) != 9)
            return 6;
        if (hkXmlLexAnalyzer_advance((char*)&p->lex) != 0xA)
            return 6;
    }
    hkXmlStreamParser_extractAttributes(p);
    return 0;
}
