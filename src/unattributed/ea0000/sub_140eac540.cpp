// name: ExtractFileNameFromQuotedPath  // src: GUESS (confidence: medium) (scans token for quotes and last '/' or '\', then strncpy_s copies the trailing component after the s)
// Quote/separator-aware token copy: finds the last path separator and last quote-toggle, then strncpy_s into Destination.
#include <stddef.h>

// Opaque_140eac540_Destination: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eac540_Destination;

extern "C" __declspec(dllimport) int strncpy_s(char*, size_t, const char*, unsigned int);

extern "C" void sub_140eac540(Opaque_140eac540_Destination* Destination, int maxLength /* src: GUESS (medium) */, char* source /* src: GUESS (high) */) {
    if (maxLength) {
        int ch = (char)*source;  // src: GUESS (medium)
        bool inQuotes = false;  // src: GUESS (medium)
        char* cursor = source;  // src: GUESS (medium)
        char* lastSeparator = source;  // src: GUESS (medium)
        char* lastQuote = source;  // src: GUESS (medium)
        if (*source) {
            do {
                bool wasInQuotes = inQuotes;  // src: GUESS (low)
                // A space outside quotes ends the token.
                if (!inQuotes && ch == 0x20)
                    break;
                if (ch == 0x22) {
                    char* pick = cursor;  // src: GUESS (low)
                    inQuotes = !inQuotes;
                    if (!wasInQuotes)
                        pick = lastQuote;
                    lastQuote = pick;
                } else if (ch == 0x2F || ch == 0x5C) {
                    lastSeparator = cursor;
                }
                ch = *(char*)++cursor;
            } while (ch);
            if (cursor > source) {
                if (lastQuote > source && lastQuote < cursor)
                    cursor = lastQuote;
                if (lastSeparator + 1 > source && lastSeparator + 1 < cursor) {
                    unsigned int copyLen = cursor - lastSeparator - 1;  // src: GUESS (medium)
                    unsigned int maxLenMinusOne = maxLength - 1;  // src: GUESS (medium)
                    if (maxLenMinusOne < copyLen)
                        copyLen = maxLenMinusOne;
                    strncpy_s((char*)Destination, (size_t)copyLen + 1, lastSeparator + 1, copyLen);
                }
            }
        }
    }
}
