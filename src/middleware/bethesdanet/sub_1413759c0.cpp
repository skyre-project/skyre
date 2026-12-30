// name: bnet::WinHttpFileTransport::ReceiveResponse  // src: GUESS (confidence: high) (WinHttpReceiveResponse on handle +0x218; on failure, latch GetLastError into +0x224 and call bnet::WinHttpFileTransport::CloseRequestHandle)
// sub_1413759c0: WinHttpReceiveResponse on handle +0x218; on failure, latch GetLastError into +0x224 and call sub_141375120.
#include <windows.h>

namespace {
// Struct_1413759c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413759c0_a1 {
    unsigned char _pad_0[0x218];
    void* unk218;  // 218
    unsigned char _pad_220[0x4];
    int unk224;  // 224
};
static_assert(sizeof(Struct_1413759c0_a1) == 0x228, "Struct_1413759c0_a1 layout");
}

extern "C" __declspec(dllimport) BOOL __stdcall WinHttpReceiveResponse(void*, void*);
extern "C" __declspec(dllimport) DWORD __stdcall GetLastError(void);
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(char* self);  // 141375120

extern "C" void sub_1413759c0(Struct_1413759c0_a1* self /* src: GUESS (medium) */) {
    if (!WinHttpReceiveResponse(self->unk218, nullptr)) {
        unsigned int e = GetLastError();
        if (!self->unk224) {
            if (e) {
                self->unk224 = e;
                bnet_WinHttpFileTransport_CloseRequestHandle((char*)self);
            }
        }
    }
}
