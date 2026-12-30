// name: bnet::WinHttpTransport::OnBytesWritten  // src: GUESS (confidence: medium) (adds the written bytes to the sum, tells the base class and marks the write as done)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141343bc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343bc0_self {
    unsigned char _pad_0[0x190];
    void* unk190;  // 190
    unsigned char _pad_198[0x70];
    unsigned char unk208[0x4];          // 208  src: SHAPE (embedded object: address only)
    unsigned char unk20C[0x2F84];       // 20C  src: SHAPE (embedded object: address only)
    void* unk3190;                      // 3190
    unsigned int unk3198;               // 3198
    unsigned int err;               // 319C  src: GUESS (low)
    unsigned char _pad_31A0[0x2];
    unsigned char unk31A2[0x6];  // 31A2  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141343bc0_self) == 0x31A8, "Struct_141343bc0_self layout");
}

extern "C" void bnet_HttpTransport_OnBytesWritten(char* self, unsigned int a2);  // 1413dd820
extern "C" void bnet_WinHttpTransport_CloseRequestHandle(char* self);  // 1413437f0
extern "C" __declspec(dllimport) BOOL WinHttpReceiveResponse(void* h, LPVOID reserved);

// Handles WinHTTP response receipt: bumps counter, receives response, records error and finalises on failure.
extern "C" void sub_141343bc0(Struct_141343bc0_self* self, unsigned int bytesWritten /* src: GUESS (medium) */) {
    (void)*(volatile unsigned int*)&self->unk20C;
    self->unk3198 += bytesWritten;
    bnet_HttpTransport_OnBytesWritten((char*)self, bytesWritten);
    if (self->unk190) {
        _InterlockedExchange8((volatile char*)&self->unk31A2, 1);
        return;
    }
    _InterlockedExchange((volatile long*)&self->unk20C, 2);
    if (!WinHttpReceiveResponse(self->unk3190, nullptr)) {
        DWORD err = GetLastError();
        if (!self->err) {
            if (err) {
                self->err = err;
                if (!(*(unsigned char (**)(void*))(*(char**)self + 0x30))(self)) {
                    _InterlockedExchange((volatile long*)&self->unk208, 2);
                    bnet_WinHttpTransport_CloseRequestHandle((char*)self);
                }
            }
        }
    }
}
