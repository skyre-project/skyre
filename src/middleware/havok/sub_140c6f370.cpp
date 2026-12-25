// name: `anonymous namespace'::Reader::_parseRealVector  // src: FO4_PDB (order: between 140c6f0b0 and 140c6f410; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 164, here 147)
// Reads the numbers inside an XML element. Returns 0 if there were exactly enough of them, else an error.
struct XmlTagfileReader;
struct TextRange {
    const char* start;
    const char* end;
    void* unk10;
};

enum Result { kSuccess = 0,
              kFailure = 1 };
enum XmlToken { kCharacters = 4 };

extern "C" void Reader_pushBlock(XmlTagfileReader* reader);  // 140c6f770: enters the element
extern "C" int Reader_popBlock(XmlTagfileReader* reader);  // 140c6f700: _popBlock: leaves it
extern "C" int Reader_skipWhiteSpace(XmlTagfileReader* reader);  // 140c6f8b0: _skipWhiteSpace: the next token's kind
extern "C" void hkXmlStreamParser_advance_c0c70(XmlTagfileReader* reader);  // 140cc0c70: hkXmlStreamParser::advance
extern "C" void hkXmlStreamParser_getLexeme(XmlTagfileReader* reader, TextRange* text);  // 140cc0f00: the current token's text
extern "C" int ParseFloatFromStringSpan(const TextRange* text, float* value);  // 140cc13d0: parses a number

extern "C" int sub_140c6f370(XmlTagfileReader* reader, float* values, int count) {
    Reader_pushBlock(reader);
    hkXmlStreamParser_advance_c0c70(reader);
    for (int i = 0; i < count; ++i) {
        if (Reader_skipWhiteSpace(reader) != kCharacters)
            return kFailure;
        TextRange text;
        hkXmlStreamParser_getLexeme(reader, &text);
        if (const int error = ParseFloatFromStringSpan(&text, &values[i]))
            return error;
        hkXmlStreamParser_advance_c0c70(reader);
    }
    return Reader_popBlock(reader);
}
