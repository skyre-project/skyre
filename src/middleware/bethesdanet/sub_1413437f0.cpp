// name: bnet::WinHttpTransport::CloseRequestHandle  // src: GUESS (confidence: high) (closes the WinHTTP handle at +0x3190 once and stores the error when that fails)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_1413437f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413437f0_p {
    unsigned char _pad_0[0x3190];
    void* requestHandle;  // 3190  src: GUESS (medium)
    unsigned char _pad_3198[0x4];
    unsigned int err;               // 319C  src: GUESS (low)
    unsigned char isClosed[0x1];         // 31A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk31A1[0x7];         // 31A1  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413437f0_p) == 0x31A8, "Struct_1413437f0_p layout");
}
// sub_1413437f0: close WinHTTP handle at +0x3190 once, record first error at +0x319c, clear flag at +0x31a1
extern "C" __declspec(dllimport) int WinHttpCloseHandle(void*);
extern "C" __declspec(dllimport) unsigned long GetLastError(void);
extern "C" void bnet_WinHttpTransport_Cancel(void*);  // 141343730

extern "C" void sub_1413437f0(void* object /* src: GUESS (low) */) {
    Struct_1413437f0_p* p = (Struct_1413437f0_p*)object;
    if (p->requestHandle) {
        char wasClosed = _InterlockedExchange8((char*)&p->isClosed, 1);
        if (!wasClosed && !WinHttpCloseHandle(p->requestHandle)) {
            unsigned err = GetLastError();
            if (!p->err) {
                if (err) {
                    p->err = err;
                    bnet_WinHttpTransport_Cancel(object);
                }
            }
            _InterlockedExchange8((char*)&p->unk31A1, 0);
        }
    }
}
