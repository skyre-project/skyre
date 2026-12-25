// BSSocket: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSocket.h
#include "types/BSSocket.h"
#include <stdint.h>
namespace {
// Struct_1415b9790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415b9790_self {
    unsigned char _pad_0[0x8];
    unsigned char socket[0x8];  // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSSocket::Socket)
};
static_assert(sizeof(Struct_1415b9790_self) == 0x10, "Struct_1415b9790_self layout");
}
extern "C" __declspec(dllimport) int shutdown(uintptr_t s, int how);
extern "C" __declspec(dllimport) int WSAGetLastError(void);

// sub_1415b9790  name: BSSocket::Disconnect  // src: GUESS (confidence: medium) (calls shutdownSD_BOTH on self+8, clears WSA error, then dispatches a virtual slot)
// Shuts down the socket at this+8 (SD_BOTH), clears WSA error state, then tail-calls vtable slot +0x10.
__int64 BSSocket::Disconnect() {
    SKD_FN(1415b9790);
    Struct_1415b9790_self* self /* src: GUESS (high) */ = (Struct_1415b9790_self*)this;
    shutdown(*(uintptr_t*)&self->socket, 2);  // 2 = SD_BOTH
    WSAGetLastError();  // result discarded; the call only resets the thread's last-error state
    return (*(__int64 (**)(char*))(*(char**)self + 0x10))((char*)self);
}
