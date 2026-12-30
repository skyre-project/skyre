// name: bnet::WinHttpTransport::OnTimeout  // src: GUESS (confidence: low) (sets the error 0x2EF1 when there is none yet, then closes the request handle and tells the owner)
#include <intrin.h>

namespace {
// Struct_141343790_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343790_a1 {
    unsigned char _pad_0[0x307C];
    int errorCode;  // 307C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141343790_a1) == 0x3080, "Struct_141343790_a1 layout");
}

namespace {
// Struct_141343790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343790_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x200];
    int state;  // 208  src: GUESS (medium)
    unsigned char _pad_20C[0x2F90];
    int errorCode;  // 319C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141343790_self) == 0x31A0, "Struct_141343790_self layout");
}
// sub_141343790: guarded init on object at (a1-0x120); tail-dispatches vslot 0x28.
extern "C" void bnet_WinHttpTransport_CloseRequestHandle(void* self);  // 1413437f0

extern "C" long long sub_141343790(Struct_141343790_a1* a1) {
    Struct_141343790_self* self = (Struct_141343790_self*)((char*)a1 - 0x120);
    if (a1->errorCode == 0) {
        char* vt = self->vtbl;
        self->errorCode = 0x2ef1;
        if (!(*(unsigned char (**)(void*))(vt + 0x30))(self)) {
            _InterlockedExchange((volatile long*)&self->state, 2);
            bnet_WinHttpTransport_CloseRequestHandle(self);
        }
    }
    return (*(long long (**)(void*, unsigned long long))(self->vtbl + 0x28))(self, 0x200000000000bULL);
}
