// name: GetScheme  // src: GUESS (confidence: medium) (returns the part of the address before "://")
// The scheme of an address ("https"). Empty if there is none.
#include "bnet_b_url.h"

using Text = bnet::TextView<char>;

extern "C" Text* sub_1413dc180(Text* result, const Text* address) {
    const char* last = address->text + address->length;
    const char* schemeEnd = bnet::FindSchemeEnd(address->text, last);
    *result = {};
    if (schemeEnd != last)
        *result = {address->text, (size_t)(schemeEnd - address->text)};
    return result;
}
