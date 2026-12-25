// name: WriteUTF8CodePoint  // src: GUESS (confidence: medium) (encodes a 16-bit code point into 1-3 UTF-8 bytes, emitting each via a byte-writer)
// UTF-8 encode one 16-bit code point, emitting each byte via sub_1401143a0.
struct Str1401143a0;
extern "C" void std_string_push_back(Str1401143a0* s, char ch);

extern "C" size_t sub_1415c0b20(unsigned short codePoint /* src: GUESS (medium) */, Str1401143a0* out /* src: GUESS (medium) */) {
    unsigned int cp = codePoint;  // src: GUESS (high)
    char lead;  // src: GUESS (medium)
    if (cp > 0x7Fu) {
        size_t result = cp - 0x80;  // src: GUESS (medium)
        if ((unsigned int)result > 0x77Fu) {
            if (cp < 0x800u)
                return result;
            std_string_push_back(out, (char)((cp >> 0xC) | 0xE0));
            lead = (char)(((cp >> 6) & 0x3F) | 0x80);
        } else {
            lead = (char)((cp >> 6) | 0xC0);
        }
        std_string_push_back(out, lead);
        cp = (cp & 0x3F) | 0x80;
    }
    std_string_push_back(out, (char)cp);
}
