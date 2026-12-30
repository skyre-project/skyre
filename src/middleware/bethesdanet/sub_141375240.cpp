// name: bnet::WinHttpFileTransport::Send  // src: GUESS (confidence: medium) (open+send WinHTTP request on context object; sets +0x11e9 on success)
// sub_141375240: open+send WinHTTP request on context object; sets +0x11e9 on success

namespace {
// Struct_141375240_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141375240_self {
    unsigned char _pad_0[0x168];
    void* session;  // 168  src: GUESS (low)
    unsigned char _pad_170[0xA8];
    void* requestHandle;  // 218  src: GUESS (medium)
    unsigned char _pad_220[0xFC9];
    unsigned char isSent[0x7];  // 11E9  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141375240_self) == 0x11F0, "Struct_141375240_self layout");
}
extern "C" long long bnet_WinHttp_OpenRequest(void* a, char* b, void* c, int d, void** e);  // 1413de1f0
extern "C" long long bnet_ErrorFromLastWindowsError();  // 1413e2fc0
extern "C" void WinHttpFileRequest_OnStatus(void* handle, char* self, unsigned int status, char* info, unsigned int infoLength);  // 141375fc0
extern "C" __declspec(dllimport) int WinHttpSendRequest(void* hRequest, const wchar_t* hdrs, unsigned hdrLen, void* opt, unsigned optLen, unsigned total, void* ctx);

// fwdwidth fix: retail forwards rdx untouched (no 32-bit op) into sub_1413de1f0 (mov r13,rdx; movzx eax,byte [rdx+0x10]), which uses it as a 64-bit pointer -- widened from int.
extern "C" long long sub_141375240(Struct_141375240_self* self, char* path /* src: GUESS (medium) */) {
    void* hRequest = 0;
    long long result = bnet_WinHttp_OpenRequest(self->session, path, (void*)WinHttpFileRequest_OnStatus, 0, &hRequest);
    if (result)
        return result;
    void* h = hRequest;
    self->requestHandle = h;
    unsigned r = result;
    if (WinHttpSendRequest(h, 0, 0, 0, r, r, self)) {
        *(char*)&self->isSent = 1;
        return 0;
    }
    return bnet_ErrorFromLastWindowsError();
}
