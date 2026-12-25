// name: StringToNumber  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 1 matched callees agree; declared bool StringToNumber(double *,char const *))
// Reads a number the way ActionScript does: 0x... is hexadecimal, a number that starts with 0 and has only the digits 0 to 7 is octal,
// everything else is decimal. Returns false if there is more in the text than the number.
#include <string.h>

extern "C" long strtoul_a98f4(const char* text, char** end, int base);  // 1415a98f4: strtol
extern "C" size_t strcspn_a9abc(const char* text, const char* characters);  // 1415a9abc: strcspn
extern "C" size_t strspn_a9ac2(const char* text, const char* characters);  // 1415a9ac2: strspn
extern "C" double G_strtod(const char* text, char** end);  // 140cfc330: strtod

static __forceinline int ToLower(char character) { return character >= 'A' && character <= 'Z' ? character + ('a' - 'A') : character; }

static __forceinline double ReadWithSign(const char* text, size_t length, char** end) {
    constexpr int kOctal = 8;
    int sign = 1;
    if (*text == '-' || *text == '+') {
        if (*text == '-')
            sign = -1;
        ++text;
        --length;
    }
    if (*text == '0' && strspn_a9ac2(text, "01234567") == length)
        return (int)strtoul_a98f4(text, end, kOctal) * sign;
    return G_strtod(text, end) * sign;
}

extern "C" bool sub_140d0dc20(double* result, const char* text) {
    char* end = nullptr;
    const size_t length = strlen(text);
    if (text[0] == '0' && ToLower(text[1]) == 'x')
        *result = (int)strtoul_a98f4(text, &end, 0);
    else if (strcspn_a9abc(text, ".Ee") != length)
        *result = G_strtod(text, &end);
    else
        *result = ReadWithSign(text, length, &end);
    return end != text && *end == 0;
}
