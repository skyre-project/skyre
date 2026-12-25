// name: GetHost  // src: GUESS (confidence: medium) (returns what is between the scheme and the port, or the first slash if there is no port)
// The host of an address, without its port.
#include <string.h>
#include "bnet_b_url.h"

using Text = bnet::TextView<char>;

extern "C" const char* SkipScheme_dbbc0(const Text* address);  // 1413dbbc0: where the address goes on after its scheme
extern "C" void bnet_Uri_SplitPort(Text* result, const Text* address);  // 1413dbff0: the digits of the port

extern "C" Text* sub_1413dbd60(Text* result, const Text* address) {
    const char* last = address->text + address->length;
    Text rest = *address;
    const char* host = SkipScheme_dbbc0(&rest);
    rest = {host, (size_t)(last - host)};
    Text port;
    bnet_Uri_SplitPort(&port, &rest);
    size_t length;
    if (port.length != 0) {
        length = port.text - host - 1;  // without the colon
    } else {
        const char* path = (const char*)memchr(host, '/', last - host);
        length = (path ? path : last) - host;
    }
    *result = {host, length};
    return result;
}
