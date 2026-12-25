// name: GetPath  // src: GUESS (confidence: medium) (returns the address from the first slash after the host on; version for UTF-16)
// The path of an address in UTF-16, with its slash at the start. Empty if it is nothing but that slash.
#include "bnet_b_url.h"

using Text = bnet::TextView<wchar_t>;

extern "C" const wchar_t* SkipScheme_dbc80(const Text* address);  // 1413dbc80: where the address goes on after its scheme

extern "C" Text* sub_1413dbf60(Text* result, const Text* address) {
    const Text whole = *address;
    const wchar_t* last = whole.text + whole.length;
    const wchar_t* path = SkipScheme_dbc80(&whole);
    while (path != last && *path != L'/')
        ++path;
    if (path == last || path == last - 1)
        *result = {};
    else
        *result = {path, (size_t)(last - path)};
    return result;
}
