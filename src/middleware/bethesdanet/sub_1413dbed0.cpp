// name: GetPath  // src: GUESS (confidence: medium) (returns the address from the first slash after the host on)
// The path of an address, with its slash at the start. Empty if it is nothing but that slash.
#include <string.h>
#include "bnet_b_url.h"

using Text = bnet::TextView<char>;

extern "C" const char* SkipScheme_dbbc0(const Text* address);  // 1413dbbc0: where the address goes on after its scheme

extern "C" Text* sub_1413dbed0(Text* result, const Text* address) {
    const Text whole = *address;
    const char* last = whole.text + whole.length;
    const char* host = SkipScheme_dbbc0(&whole);
    const char* path = (const char*)memchr(host, '/', last - host);
    if (!path)
        path = last;
    if (path == last || path == last - 1)
        *result = {};
    else
        *result = {path, (size_t)(last - path)};
    return result;
}
