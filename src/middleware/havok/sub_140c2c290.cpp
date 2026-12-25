// name: ReadXmlAttribute  // src: GUESS (confidence: medium) (finds name="value" in a text and stores the value)
// Finds an attribute (name = "value") in the text of an XML tag and stores its value. 1 if it is there.
extern "C" const char* hkString_strStr(const char* text, const char* part);  // 140aa5af0: hkString::strStr
extern "C" int hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen
extern "C" const char* crt_strchr_a5bf0(const char* text, int character);  // 140aa5bf0: hkString::strChr
extern "C" const char* SkipLeadingSpaces(const char* text);  // 140c2cae0: skips blanks
extern "C" void hkStringPtr_set(void* string, const char* text, int length, bool copy);  // 140aa7990: hkStringPtr::set

extern "C" int sub_140c2c290(const char* tag, const char* name, void* valueOut) {
    const char* found = hkString_strStr(tag, name);
    if (!found) return 0;
    const char* equalSign = SkipLeadingSpaces(found + hkString_strLen(name));
    if (*equalSign != '=') return 0;
    const char* openingQuote = SkipLeadingSpaces(equalSign + 1);
    if (*openingQuote != '"') return 0;
    const char* value = openingQuote + 1;
    const char* closingQuote = crt_strchr_a5bf0(value, '"');
    if (!closingQuote) return 0;
    hkStringPtr_set(valueOut, value, (int)(closingQuote - value), true);
    return 1;
}
