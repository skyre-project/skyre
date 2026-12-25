// name: G_ReadInteger  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.725; declared int G_ReadInteger(GStringDataPtr &,int,char))
// Reads the number at the start of a text that goes up to `separator`, and takes its digits off the text.
// If there is no digit, the text stays as it is and the result is `defaultValue`.
#include "types/GStringDataPtr.h"

extern "C" int crt_atoi_a98be(const char* text);  // 1415a98be: atoi
extern "C" int isdigit_a991e(int character);  // 1415a991e: isdigit

extern "C" int sub_140d72690(GStringDataPtr* text, int defaultValue, char separator) {
    const char* start = text->pStr;
    size_t length = 0;
    while (length < text->Size && start[length] && start[length] != separator)
        ++length;
    if (length == 0 || !start || !isdigit_a991e(start[0]))
        return defaultValue;

    size_t numDigits = 1;
    while (numDigits < length && isdigit_a991e(start[numDigits]))
        ++numDigits;
    if (numDigits > text->Size)
        numDigits = text->Size;
    text->pStr += numDigits;
    text->Size -= numDigits;
    return crt_atoi_a98be(start);
}
