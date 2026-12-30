// name: bnet::WinHttpDownloadRequest::CloseRequestHandle  // src: GUESS (confidence: high) (Close WinHttp handle at +0x68 once (xchg busy flag +0x70), latch GetLastError into +0x74 and retry, clear +0x72 on failure)
// locals: src: GUESS (confidence: medium) (named from their use)
// Close WinHttp handle at +0x68 once (xchg busy flag +0x70), latch GetLastError into +0x74 and retry, clear +0x72 on failure.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141446a90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446a90_self {
    unsigned char _pad_0[0x68];
    void* requestHandle;                        // 68  src: GUESS (medium)
    unsigned char isHandleClosed[0x2];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk72[0x2];           // 72  src: SHAPE (embedded object: address only)
    int err;                          // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_141446a90_self) == 0x78, "Struct_141446a90_self layout");
}

extern "C" __declspec(dllimport) BOOL WINAPI WinHttpCloseHandle(void* hInternet);

extern "C" void sub_141446a90(void* a1);

extern "C" void sub_141446a90(void* a1) {
    Struct_141446a90_self* self = (Struct_141446a90_self*)a1;
    if (self->requestHandle) {
        char wasClosed = _InterlockedExchange8((char volatile*)&self->isHandleClosed, 1);
        if (!wasClosed && !WinHttpCloseHandle(self->requestHandle)) {
            unsigned int err = GetLastError();
            if (!self->err) {
                if (err) {
                    self->err = err;
                    sub_141446a90(self);
                }
            }
            _InterlockedExchange8((char volatile*)&self->unk72, 0);
        }
    }
}
