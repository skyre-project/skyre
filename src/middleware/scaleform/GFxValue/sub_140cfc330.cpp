// name: G_strtod  // src: SCALEFORM_SDK (called from a matched function 0.833; declared double G_strtod(char const *,char * *))
// Reads a number with a point, also when the C library expects another character for it (such as a comma).
#include <locale.h>
#include <stddef.h>

extern "C" lconv* localeconv_a9a98();  // 1415a9a98: localeconv
extern "C" int crt_strcpy_s(char* out, size_t size, const char* text);  // 1415a9870: strcpy_s
extern "C" double strtod_a9a1a(const char* text, char** end);  // 1415a9a1a: strtod

extern "C" double sub_140cfc330(const char* text, char** end) {
    const char decimalPoint = *localeconv_a9a98()->decimal_point;
    if (decimalPoint == '.')
        return strtod_a9a1a(text, end);

    char localText[348];
    crt_strcpy_s(localText, sizeof(localText), text);
    for (char* character = localText; *character; ++character) {
        if (*character == '.') {
            *character = decimalPoint;
            break;
        }
    }
    return strtod_a9a1a(localText, end);
}
