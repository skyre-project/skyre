// BSSocket: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSocket.h
#include "types/BSSocket.h"
#include <stdint.h>
extern "C" __declspec(dllimport) int shutdown(uintptr_t s, int how);
extern "C" __declspec(dllimport) int WSAGetLastError(void);

// sub_1415b9790  name: BSSocket::Disconnect  // src: GUESS (confidence: medium) (calls shutdownSD_BOTH on self+8, clears WSA error, then dispatches a virtual slot)
// Shuts down the socket at this+8 (SD_BOTH), clears WSA error state, then tail-calls vtable slot +0x10.
__int64 BSSocket::Disconnect() {
    SKD_FN(1415b9790);
    BSSocket* self /* src: GUESS (high) */ = this;
    shutdown(*(uintptr_t*)&self->socket, 2);  // 2 = SD_BOTH
    WSAGetLastError();  // result discarded; the call only resets the thread's last-error state
    return (*(__int64 (**)(char*))(*(char**)self + 0x10))((char*)self);
}
