// name: BSSocket::Send  // src: FO4_PDB (BSSocket::Send, vtable sim 0.94)
// Wraps send() on the socket at a1+0x8, forwards the result to sub_1415b9ca0, returns a2.
#include "types/BSSocket.h"
#include <stdint.h>

extern "C" __declspec(dllimport) int send(uintptr_t s, const char* buf, int len, int flags);
extern "C" void BSSocketError_FromPlatformCode(__int64 a, unsigned int n);  // 1415b9ca0

extern "C" __int64 sub_1415b9800(BSSocket* self, __int64 ctx /* src: GUESS (low) */, const char* buf /* src: GUESS (medium) */, long long len /* src: GUESS (medium) */) {
    unsigned int sent = (unsigned int)send((uintptr_t)(__int64)self->socket, buf, len, 0);  // sent: bytes written by send()  // src: GUESS (medium)
    BSSocketError_FromPlatformCode(ctx, sent);  // src: GUESS (low)
    return ctx;  // src: GUESS (low)
}
