// name: bnet::WinHttpFileTransport::CloseRequestHandle  // src: GUESS (confidence: medium) (Closes the WinHTTP handle at +0x218 under a busy flag (+0x11E8); on failure records the last error at +0x224 and clears +0x11E9)
// Closes the WinHTTP handle at +0x218 under a busy flag (+0x11E8); on failure records the last error at +0x224 and clears +0x11E9.
#include <intrin.h>

namespace {
// Struct_141375120_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141375120_a1 {
    unsigned char _pad_0[0x218];
    void* requestHandle;  // 218  src: GUESS (medium)
    unsigned char _pad_220[0x4];
    unsigned int errorCode;  // 224  src: GUESS (medium)
    unsigned char _pad_228[0xFC0];
    unsigned char isClosing[0x1];         // 11E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isOpen[0x7];         // 11E9  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141375120_a1) == 0x11F0, "Struct_141375120_a1 layout");
}

extern "C" __declspec(dllimport) int WinHttpCloseHandle(void* h);
extern "C" __declspec(dllimport) unsigned int GetLastError(void);

extern "C" void sub_141375120(Struct_141375120_a1* self /* src: GUESS (medium) */) {
    if (self->requestHandle) {
        char v = _InterlockedExchange8((char*)&self->isClosing, 1);
        if (!v && !WinHttpCloseHandle(self->requestHandle)) {
            unsigned int e = GetLastError();
            if (!self->errorCode) {
                if (e) {
                    self->errorCode = e;
                    sub_141375120(self);
                }
            }
            _InterlockedExchange8((char*)&self->isOpen, 0);
        }
    }
}
