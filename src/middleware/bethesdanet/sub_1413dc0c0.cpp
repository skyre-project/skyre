// name: bnet::PortOf  // src: GUESS (confidence: high) (sub_1413dbe10 takes the host of an address and cuts it before the span this returns: the text between ':' and the next '/')
// sub_1413dc0c0: the port of an address (wide text): what stands behind the first ':' after the scheme, up to the next '/' or the end.
// An empty span (null text) when there is no ':'.
#include <stddef.h>

namespace {
// Struct_1413dc0c0_text: a wide text that is not zero-terminated; src: SHAPE
struct Struct_1413dc0c0_text {
    const wchar_t* text;                // 00
    size_t length;                      // 08
};
}  // namespace

extern "C" const wchar_t* SkipScheme_dbc80(const Struct_1413dc0c0_text* address);  // 1413dbc80: behind the scheme ("://")

extern "C" Struct_1413dc0c0_text* sub_1413dc0c0(Struct_1413dc0c0_text* result /* src: GUESS (high) */, const Struct_1413dc0c0_text* address /* src: GUESS (high) */) {
    const Struct_1413dc0c0_text copy = *address;  // src: GUESS (high)
    const wchar_t* const end = address->text + address->length;  // src: GUESS (high)
    const wchar_t* colon = SkipScheme_dbc80(&copy);  // src: GUESS (high)
    while (colon != end && *colon != L':')
        ++colon;
    if (colon == end) {
        result->text = nullptr;
        result->length = 0;
        return result;
    }
    const wchar_t* slash = colon + 1;  // src: GUESS (high)
    while (slash != end && *slash != L'/')
        ++slash;
    result->text = colon + 1;
    result->length = slash - (colon + 1);
    return result;
}
