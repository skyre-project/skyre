// name: bnet::SocketHolder::IsClosed  // src: GUESS (confidence: high) (true when the held socket is null or its closed flag at +0x1D0, set by Socket::Close, is on)
// Checks whether the double-dereferenced pointer is null or has the byte flag at +0x1D0 set.
#include <stdint.h>

extern "C" bool sub_14147b3c0(char*** handle /* src: GUESS (high) */) {
    char* p = **handle;
    if (!p || p[0x1d0])
        return true;
    return false;
}
