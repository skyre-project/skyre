// name: BSSocket::Close  // src: FO4_PDB (BSSocket::Close, exact hash of the masked bytes, unique on both sides)
// sub_1415b97d0: close socket at +8, mark invalid (-1), tail-call vfunc[3] (+0x18).
#include <stdint.h>

namespace {
// Struct_1415b97d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415b97d0_self {
    void* unk00;                        // 00
    unsigned long long socket;          // 08  // src: FO4_PDB (confidence: high) (BSSocket::Socket)
};
static_assert(sizeof(Struct_1415b97d0_self) == 0x10, "Struct_1415b97d0_self layout");
}

extern "C" __declspec(dllimport) int closesocket(uintptr_t s);

extern "C" long long sub_1415b97d0(Struct_1415b97d0_self* p) {
    Struct_1415b97d0_self* self = p;
    closesocket(self->socket);
    char* vtbl = (char*)self->unk00;  // src: GUESS (medium) object vtable pointer at +0
    self->socket = -1;  // invalidate socket handle
    return (*(long long (**)(void*))(vtbl + 0x18))(self);
}
