// name: bnet::WinHttpDownloadRequest::QueryData_OrFail  // src: GUESS (confidence: medium) (WinHttpQueryDataAvailable failure path; latch GetLastError into +0x74 and tail-call bnet::WinHttpDownloadRequest::CloseRequestHandle)
// sub_141446f40: WinHttpQueryDataAvailable failure path; latch GetLastError into +0x74 and tail-call sub_141446a90.
#include <windows.h>
#include <winhttp.h>

namespace {
// Struct_141446f40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446f40_p {
    unsigned char _pad_0[0x68];
    unsigned char requestHandle[0xC];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int err;                 // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_141446f40_p) == 0x78, "Struct_141446f40_p layout");
}

extern "C" void bnet_WinHttpDownloadRequest_CloseRequestHandle(void* self);  // 141446a90

extern "C" void sub_141446f40(void* self /* src: GUESS (high) */) {
    Struct_141446f40_p* p = (Struct_141446f40_p*)self;
    if (!WinHttpQueryDataAvailable(*(HINTERNET*)&p->requestHandle, nullptr)) {
        DWORD err = GetLastError();
        if (!p->err) {
            if (err) {
                p->err = err;
                bnet_WinHttpDownloadRequest_CloseRequestHandle(self);
            }
        }
    }
}
