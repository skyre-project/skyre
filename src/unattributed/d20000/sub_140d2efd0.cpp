// name: GASGlobalContext::Unescape  // src: GUESS (confidence: medium) (name from the packet's declared name; the body decodes %XX hex escapes and appends the bytes to a Scaleform string in chunks)
// sub_140d2efd0: copies a text into a 255-byte buffer, decoding each "%XX" pair (two hex digits) into one byte and leaving other bytes as they are.
// The buffer is appended to the result string whenever it fills up and once more at the end. Invalid escapes are dropped.

// src: FO4_PDB (0x140cfdd30 AppendString; Scaleform::String::AppendString in matching code)
extern "C" long long GString_AppendString_fdd30(void* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */, long long size /* src: GUESS (high) (-1 = up to the terminating zero) */);  // 140cfdd30

namespace {

// Value of one hex digit character, or a value >= 16 / negative when the character is not a hex digit; src: GUESS (high)
int HexDigitValue(unsigned char ch) {
    int value = ch;
    if ((unsigned int)(ch - 0x61) <= 0x19)  // 'a'..'z' use the upper-case value
        value = ch - 0x20;
    int digit = value - 0x30;
    if (digit <= 9)
        return digit;
    return value - 0x37;
}

}  // namespace

extern "C" long long sub_140d2efd0(const unsigned char* text /* src: GUESS (high) */,
                                   unsigned long long length /* src: GUESS (high) */,
                                   void* result /* src: GUESS (high) (the string the text is appended to) */) {
    const unsigned char* p = text;
    const unsigned char* end = text + length;
    unsigned char buffer[255];
    unsigned char* out = buffer;
    unsigned char* const bufferEnd = buffer + 255;

    while (p < end) {
        unsigned char c = *p++;

        // The buffer is nearly full: terminate it and append it to the result.
        if (out + 1 >= bufferEnd) {
            *out = 0;
            GString_AppendString_fdd30(result, (const char*)buffer, -1);
            out = buffer;
        }

        if (c == '%') {
            int high = HexDigitValue(p[0]);
            int low = HexDigitValue(p[1]);
            p += 2;
            if (high >= 0x10 || low >= 0x10)
                continue;  // not a valid escape: drop it
            *out = (high << 4) + low;
        } else {
            *out = c;
        }
        ++out;
    }

    *out = 0;
    return GString_AppendString_fdd30(result, (const char*)buffer, -1);
}
