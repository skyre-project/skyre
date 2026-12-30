// name: bnet::WinHttpDownloadRequest::QueryData  // src: GUESS (confidence: medium) (WinHTTP data-available poll; records a non-zero error at +0x74 and calls bnet::WinHttpDownloadRequest::CloseRequestHandle)
// sub_141446ed0: WinHTTP data-available poll; records a non-zero error at +0x74 and calls sub_141446a90.

namespace {
// Struct_141446ed0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446ed0_p {
    unsigned char _pad_0[0x68];
    void* requestHandle;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x4];
    int err;                          // 74  src: GUESS (low)
    unsigned char responseHeaders[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141446ed0_p) == 0x80, "Struct_141446ed0_p layout");
}
extern "C" int bnet_WinHttp_ReadHeaders(void*, void*);  // 1413de660
extern "C" void bnet_WinHttpDownloadRequest_CloseRequestHandle(char*);  // 141446a90
extern "C" __declspec(dllimport) int WinHttpQueryDataAvailable(void*, unsigned long*);
extern "C" __declspec(dllimport) unsigned long GetLastError(void);

extern "C" void sub_141446ed0(Struct_141446ed0_p* p) {
    int err = bnet_WinHttp_ReadHeaders(p->requestHandle, &p->responseHeaders);
    if (err) {
        if (p->err)
            return;
        p->err = err;
        bnet_WinHttpDownloadRequest_CloseRequestHandle((char*)p);
        return;
    }
    if (!WinHttpQueryDataAvailable(p->requestHandle, nullptr)) {
        err = GetLastError();
        if (!p->err) {
            if (err) {
                p->err = err;
                bnet_WinHttpDownloadRequest_CloseRequestHandle((char*)p);
            }
        }
    }
}
