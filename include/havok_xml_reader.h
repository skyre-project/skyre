// havok_xml_reader.h -- reading an XML tag file piece by piece (the Reader of hkXmlTagfileReader.cpp).
// Names src: HAVOK_SDK (hkXmlStreamParser, hkSubString, hkDataArray) and LE_MAP (Reader::_popBlock); GUESS (confidence: high) for the rest
#pragma once
#include "types/hkSubString.h"

struct hkDataArrayImpl;

namespace havok {

struct XmlReader {              // `anonymous namespace'::Reader, which begins with its hkXmlStreamParser
    unsigned char unk00[0xB0];  // 00
    int token;                  // B0  the last one read
};

enum XmlToken {  // hkXmlStreamParser::Token
    kTokenHeader = 0,  // <?xml ...?>
    kTokenBlockStart = 1,
    kTokenBlockEmpty = 2,  // <name/>
    kTokenText = 4,
    kTokenEnd = 7,
};

constexpr int kSuccess = 0;
constexpr int kFailure = 1;

struct DataArray {          // hkDataArray
    hkDataArrayImpl* impl;  // 00
};
struct DataArrayElement {   // hkDataArray::Value
    hkDataArrayImpl* impl;  // 00
    int index;              // 08
};

}  // namespace havok

extern "C" hkSubString* hkXmlStreamParser_getBlockName(const havok::XmlReader* reader, hkSubString* name);  // 140cc0d30: getBlockName
extern "C" hkSubString* hkXmlStreamParser_getLexeme(const havok::XmlReader* reader, hkSubString* text);  // 140cc0f00: getLexeme
extern "C" int hkXmlStreamParser_getValue(const havok::XmlReader* reader, const char* attribute, hkSubString* value);  // 140cc0d80: getValue: 0 if it is there
extern "C" int hkXmlStreamParser_advance_c0c70(havok::XmlReader* reader);  // 140cc0c70: advance
extern "C" int Reader_skipWhiteSpace(havok::XmlReader* reader);  // 140c6f8b0: _skipWhiteSpace: the next token
extern "C" void Reader_pushBlock(havok::XmlReader* reader);  // 140c6f770: remembers the block's name
extern "C" int Reader_popBlock(havok::XmlReader* reader);  // 140c6f700: _popBlock
extern "C" bool* hkSubString_equals_bb490(const hkSubString* self, bool* result, const char* text);  // 140abb490: hkSubString::operator==
extern "C" int hkXmlStreamParser_parseInt(const hkSubString* text, int* value);  // 140cc1310: parses a whole number
extern "C" int ParseFloatFromStringSpan(const hkSubString* text, float* value);  // 140cc13d0: parses a number
extern "C" int Reader_readIntBlock(havok::XmlReader* reader, const char* blockName, int* value);  // 140c6ebf0: <name>1</name>
extern "C" int hkXmlTagfileReader_ReadRealElement(havok::XmlReader* reader, const char* blockName, float* value);  // 140c6f1d0: <name>1.0</name>
extern "C" int hkDataArray_getSize(const havok::DataArray* self);  // 140c5b160: hkDataArray::getSize
extern "C" havok::DataArrayElement* hkDataArray_at(const havok::DataArray* self, havok::DataArrayElement* element, int index);  // 140c5b1a0: operator[]
extern "C" void sub_140c5aec0(havok::DataArrayElement* self, int value);                                            // operator=
extern "C" void hkDataArray_Value_assign_5af00(havok::DataArrayElement* self, float value);  // 140c5af00: operator=

namespace havok {

// Fills an array from numbers that are written as blocks with a name or as plain text.
template <class Number, class ReadBlock, class Parse, class Store>
__forceinline int ReadNumbers(XmlReader* reader, const char* blockName, const DataArray* array, ReadBlock readBlock, Parse parse, Store store) {
    const int size = hkDataArray_getSize(array);
    for (int i = 0; i < size; ++i) {
        Reader_skipWhiteSpace(reader);
        Number value;
        DataArrayElement element;
        if (reader->token == kTokenBlockStart) {
            const int failure = readBlock(reader, blockName, &value);
            if (failure) return failure;
            store(hkDataArray_at(array, &element, i), value);
        } else if (reader->token == kTokenText) {
            hkSubString text;
            const int failure = parse(hkXmlStreamParser_getLexeme(reader, &text), &value);
            if (failure) return failure;
            store(hkDataArray_at(array, &element, i), value);
            hkXmlStreamParser_advance_c0c70(reader);
        } else {
            return kFailure;
        }
    }
    return kSuccess;
}

}  // namespace havok
