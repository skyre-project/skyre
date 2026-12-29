// name: SkipScheme  // src: GUESS (confidence: high) (looks for a text in an address and returns what follows it; its callers split addresses)
// Where an address goes on behind its scheme: behind the first "://". If that is missing (or at the very beginning), the address itself.
#include <stddef.h>
#include "global_names.h"

struct WideText {
    const wchar_t* text;                // 00
    size_t length;                      // 08
};

extern "C" const wchar_t* DAT_1420d6238;  // the text to look for ...
extern "C" size_t DAT_1420d6240;  // ... and its length
extern "C" int crt_memcmp(const void* first, const void* second, size_t size);  // 1415a9804: memcmp

static __forceinline const wchar_t* Find(const wchar_t* first, const wchar_t* last, const wchar_t* wanted, ptrdiff_t length) {
    if (last - first < length)
        return last;
    const wchar_t* const lastPlace = last - length;
    for (const wchar_t* place = first;; ++place) {
        if (crt_memcmp(place, wanted, length * sizeof(wchar_t)) == 0)
            return place;
        if (place == lastPlace)
            return last;
    }
}

extern "C" const wchar_t* sub_1413dbc80(const WideText* address) {
    const wchar_t* const first = address->text;
    const wchar_t* const last = first + address->length;
    const size_t length = g_uiSchemeSeparatorLength;
    const wchar_t* const found = Find(first, last, g_pwszSchemeSeparator, length);
    return found == last || found == first ? first : found + length;
}
