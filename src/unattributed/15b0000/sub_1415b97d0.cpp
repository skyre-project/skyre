// name: BSSocket::Close  // src: FO4_PDB (BSSocket::Close, exact hash of the masked bytes, unique on both sides)
// sub_1415b97d0: close socket at +8, mark invalid (-1), tail-call vfunc[3] (+0x18).
#include <stdint.h>
#include "types/BSSocket.h"

extern "C" __declspec(dllimport) int closesocket(uintptr_t s);

extern "C" long long sub_1415b97d0(BSSocket* p) {
    BSSocket* self = p;
    closesocket((unsigned long long)self->socket);
    char* vtbl = (char*)(*(void **)self);  // src: GUESS (medium) object vtable pointer at +0
    self->socket = (void *)-1;  // invalidate socket handle
    return (*(long long (**)(void*))(vtbl + 0x18))(self);
}
