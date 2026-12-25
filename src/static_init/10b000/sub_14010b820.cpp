// name: std::_Maklocstr<wchar_t>  // src: GUESS (confidence: high) (MSVC <xlocnum> helper: the C string as a new wide string, converted with _Mbrtowc)
// Converts a multibyte C string into a wide string allocated with calloc. Conversion stops at the first bad character.
#include <stddef.h>

struct ConversionInfo;  // _Cvtvec of the locale

extern "C" int (*DAT_1417c86d0)(wchar_t* to, const char* from, size_t bytes, unsigned long long* state, const ConversionInfo* info);  // _Mbrtowc
extern "C" void (*DAT_1417c86c8)();  // std::_Xbad_alloc
extern "C" __declspec(dllimport) void* calloc(size_t count, size_t size);

extern "C" wchar_t* sub_14010b820(const char* text, wchar_t* /*unused*/, const ConversionInfo* info) {
    size_t length = 0;
    while (text[length])
        ++length;
    const size_t sizeWithEnd = length + 1;

    size_t wideLength = 0;
    unsigned long long countState = 0;
    const char* source = text;
    for (size_t left = sizeWithEnd; left; ++wideLength) {
        wchar_t ignored;
        int used = DAT_1417c86d0(&ignored, source, left, &countState, info);
        if (used <= 0)
            break;
        source += used;
        left -= used;
    }

    size_t room = wideLength + 1;
    wchar_t* wideText = (wchar_t*)calloc(room, sizeof(wchar_t));
    if (!wideText)
        DAT_1417c86c8();

    unsigned long long state = 0;
    wchar_t* out = wideText;
    for (source = text; room; --room, ++out) {
        int used = DAT_1417c86d0(out, source, sizeWithEnd, &state, info);
        if (used <= 0)
            break;
        source += used;
    }
    *out = L'\0';
    return wideText;
}
