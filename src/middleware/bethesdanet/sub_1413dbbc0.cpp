// name: SkipScheme  // src: GUESS (confidence: medium) (returns what follows "://", or the start of the address if it has no scheme)
// Returns where an address goes on after its scheme ("https://").
#include "bnet_b_url.h"
#include "global_names.h"

using Text = bnet::TextView<char>;

extern "C" const char* sub_1413dbbc0(const Text* address) {
    const char* last = address->text + address->length;
    const char* schemeEnd = bnet::FindSchemeEnd(address->text, last);
    if (schemeEnd == last || schemeEnd == address->text)
        return address->text;
    return schemeEnd + g_uiSchemeSeparatorLength;
}
