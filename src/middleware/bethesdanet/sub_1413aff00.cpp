// name: bnet::SessionLogin::OnLoggedIn_Callback  // src: GUESS (confidence: medium) (copy a 0x30-byte request record, run bnet::DownloadParams::DownloadParams_Move on a 0x428 scratch buffer, dispatch SessionLogin::OnLoggedIn)
// sub_1413aff00: copy a 0x30-byte request record, run sub_1412eea70 on a 0x428 scratch buffer, dispatch sub_141434090, then invoke the saved callback.

namespace {
// Struct_1413aff00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aff00_a1 {
    unsigned char _pad_0[0x8];
    char* sessionLogin;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413aff00_a1) == 0x10, "Struct_1413aff00_a1 layout");
}
extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" void SessionLogin_OnLoggedIn(char* self, void* arg);  // 141434090

namespace {
struct Frame1413aff00 {
    volatile __int64 v5;
    volatile __int64 v6;
    volatile __int64 v7;
    volatile __int64 v8;
    char v9[1064];
    volatile __int64 v10;
};
}

extern "C" __int64 sub_1413aff00(Struct_1413aff00_a1* self /* src: GUESS (medium) */, __int64* loginData /* src: GUESS (medium) */) {
    try {
        Frame1413aff00 f;
        f.v5 = loginData[0];
        f.v6 = loginData[1];
        f.v7 = loginData[2];
        loginData[1] = 0;
        loginData[2] = 0;
        f.v8 = loginData[3];
        bnet_DownloadParams_DownloadParams_Move(f.v9, (char*)(loginData + 4));
        f.v10 = loginData[0x89];
        SessionLogin_OnLoggedIn(self->sessionLogin, (void*)&f.v5);
        if (f.v7)
            return ((__int64 (*)(__int64))f.v7)(f.v6);
        return f.v7;
    } catch (...) {
        throw;
    }
}
